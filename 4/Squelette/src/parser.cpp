#include "parser.hpp"
#include "lexer.hpp"

#include <sstream>

namespace intexpr {
namespace parsing {

/* -------------------------------------------------------------------------- */
/*                                   Parser                                   */
/* -------------------------------------------------------------------------- */

Parser::Parser(std::istream &stream)
    : lexer_(new (std::nothrow) Lexer(stream)),
      token_(new (std::nothrow) Token()) {
  if (lexer_ == nullptr || token_ == nullptr) {
    if (lexer_ != nullptr) {
      delete lexer_;
    }
    if (token_ != nullptr) {
      delete token_;
    }
    throw std::bad_alloc();
  }
}

/* -------------------------------------------------------------------------- */
/*                                   ~Parser                                  */
/* -------------------------------------------------------------------------- */

Parser::~Parser() noexcept {
  delete lexer_;
  delete token_;
}

/* -------------------------------------------------------------------------- */
/*                                   stream                                   */
/* -------------------------------------------------------------------------- */

std::istream &Parser::stream() const noexcept { return lexer_->stream(); }

/* -------------------------------------------------------------------------- */
/*                                    check                                   */
/* -------------------------------------------------------------------------- */

bool Parser::check(std::string &msg) noexcept {

  /****************
   * À compléter. *
   ****************/

  return true; // Pour éviter les warnings.
}

/* -------------------------------------------------------------------------- */
/*                            check_expression_rule                           */
/* -------------------------------------------------------------------------- */

bool Parser::check_expression_rule(std::string &msg) noexcept {

  /****************
   * À compléter. *
   ****************/

  return true; // Pour éviter les warnings.
}

/* -------------------------------------------------------------------------- */
/*                             make_error_message                             */
/* -------------------------------------------------------------------------- */

std::string
Parser::make_error_message(const std::string &cause) const noexcept {

  // A string builder.
  std::ostringstream builder;

  // Adds line number and error cause.
  builder << "Line " << lexer_->line_number() << " : " << cause << std::endl;

  // Lexer current line and position.
  const std::string &line = lexer_->line();
  const size_t &pos = lexer_->line_position();

  // Adds current line with error first character surrounded by square
  // brackets (if current line is not empty).
  if (pos > 1) {
    builder << line.substr(0, pos - 2) << '[' << line[pos - 1] << ']'
            << line.substr(pos, line.size() - pos);
  } else if (pos == 1) {
    builder << '[' << line[0] << ']' << line.substr(pos, line.size() - pos);
  }

  // It's over.
  return builder.str();
}

} // namespace parsing
} // namespace intexpr