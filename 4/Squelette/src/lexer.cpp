#include "lexer.hpp"

namespace intexpr {
namespace parsing {

/* -------------------------------------------------------------------------- */
/*                                    Lexer                                   */
/* -------------------------------------------------------------------------- */

Lexer::Lexer(std::istream &stream) noexcept
    : stream_(stream), line_(), line_position_(0), line_number_(1) {}

/* -------------------------------------------------------------------------- */
/*                                   stream                                   */
/* -------------------------------------------------------------------------- */

std::istream &Lexer::stream() const noexcept { return stream_; }

/* -------------------------------------------------------------------------- */
/*                                    line                                    */
/* -------------------------------------------------------------------------- */

const std::string &Lexer::line() const noexcept { return line_; }

/* -------------------------------------------------------------------------- */
/*                                line_position                               */
/* -------------------------------------------------------------------------- */

const size_t &Lexer::line_position() const noexcept { return line_position_; }

/* -------------------------------------------------------------------------- */
/*                                 line_number                                */
/* -------------------------------------------------------------------------- */

const size_t &Lexer::line_number() const noexcept { return line_number_; }

/* -------------------------------------------------------------------------- */
/*                                 next_token                                 */
/* -------------------------------------------------------------------------- */

Token Lexer::next_token() noexcept {

  // The text stream is exhausted.

  if (not advance()) {
    return Token();
  }

  char current = line_[line_position_];

  switch (current)
  {
  case '(':
    ++line_position_;
    return Token(Token_Kind::OPENING_BRACKET, "(");
    break;
  case ')':
    ++line_position_;
    return Token(Token_Kind::OPENING_BRACKET, ")");
    break;
  case '+':
    ++line_position_;
    return Token(Token_Kind::OPENING_BRACKET, "+");
    break;
  case '-':
    ++line_position_;
    return Token(Token_Kind::OPENING_BRACKET, "-");
    break;
  case '*':
    ++line_position_;
    return Token(Token_Kind::OPENING_BRACKET, "*");
    break;
  case '/':
    ++line_position_;
    return Token(Token_Kind::OPENING_BRACKET, "/");
    break;
  default:
    break;
  }

  if(is_digit(current)) {
    std::size_t start = line_position_;

    if(current == '0') {
      ++line_position_;
    }
    else {
      while(line_position_ <  line_.size() && is_digit(line_[line_position_])) {
        ++line_position_;
      }
    }
    
    return Token(Token_Kind::INTEGER, line_.substr(start, line_position_ - start));
  }
  
  
  std::string unknown_image = line_.substr(line_position_, 1);
  ++line_position_;
  return Token(Token_Kind::UNKNOWN, unknown_image);
}

/* -------------------------------------------------------------------------- */
/*                                   advance                                  */
/* -------------------------------------------------------------------------- */

bool Lexer::advance() noexcept {

  // Infinite loop.
  while (true) {

    // Consumes blank spaces within the current line.
    while (line_position_ != line_.size() and
           is_blank_space(line_[line_position_])) {
      line_position_++;
    }

    // Since the end of the current line is not reached then we are located
    // at the first character of the next token.
    if (line_position_ != line_.size()) {
      return true;
    }

    // Otherwise we must try to read another line. If it is not possible then
    // we have reached the stream end.
    if (not std::getline(stream_, line_)) {
      return false;
    }

    // Restarts with this new line.
    line_position_ = 0;
    line_number_++;
  }
}

/* -------------------------------------------------------------------------- */
/*                               is_blank_space                               */
/* -------------------------------------------------------------------------- */

bool Lexer::is_blank_space(const char &c) noexcept {
  return c == ' ' || c == '\t';
}

/* -------------------------------------------------------------------------- */
/*                                  is_digit                                  */
/* -------------------------------------------------------------------------- */

bool Lexer::is_digit(const char &c) noexcept { return c >= '0' && c <= '9'; }

} // namespace parsing
} // namespace intexpr