#include "token.hpp"

namespace intexpr {
namespace parsing {

/**
 * @brief Array of strings for converting token kind into string.
 *
 */
static const std::string mapper[] = {
    "OPENING_BRACKET", "CLOSING_BRACKET", "PLUS",
    "MINUS",           "MULTIPLY",        "DIVIDE",
    "INTEGER",         "UNKNOWN",         "END_OF_EXPRESSION"};

/* -------------------------------------------------------------------------- */
/*                                 operator<<                                 */
/* -------------------------------------------------------------------------- */

std::ostream &operator<<(std::ostream &stream, const Token &token) {
  stream << "{ " << mapper[static_cast<unsigned>(token.kind_)] << ", "
         << token.image_ << " }";
  return stream;
}

/* -------------------------------------------------------------------------- */
/*                                    Token                                   */
/* -------------------------------------------------------------------------- */

Token::Token() noexcept : kind_(Token_Kind::END_OF_EXPRESSION), image_() {}

/* -------------------------------------------------------------------------- */
/*                                    Token                                   */
/* -------------------------------------------------------------------------- */

Token::Token(const Token_Kind &kind, const std::string &image) noexcept
    : kind_(kind), image_(image) {}

/* -------------------------------------------------------------------------- */
/*                                    kind                                    */
/* -------------------------------------------------------------------------- */

const Token_Kind &Token::kind() const noexcept { return kind_; }

/* -------------------------------------------------------------------------- */
/*                                    image                                   */
/* -------------------------------------------------------------------------- */

const std::string &Token::image() const noexcept { return image_; }

/* -------------------------------------------------------------------------- */
/*                             is_opening_bracket                             */
/* -------------------------------------------------------------------------- */

bool Token::is_opening_bracket() const noexcept {
  return kind_ == Token_Kind::OPENING_BRACKET;
}

/* -------------------------------------------------------------------------- */
/*                             is_closing_bracket                             */
/* -------------------------------------------------------------------------- */

bool Token::is_closing_bracket() const noexcept {
  return kind_ == Token_Kind::CLOSING_BRACKET;
}

/* -------------------------------------------------------------------------- */
/*                                   is_plus                                  */
/* -------------------------------------------------------------------------- */

bool Token::is_plus() const noexcept { return kind_ == Token_Kind::PLUS; }

/* -------------------------------------------------------------------------- */
/*                                  is_minus                                  */
/* -------------------------------------------------------------------------- */

bool Token::is_minus() const noexcept { return kind_ == Token_Kind::MINUS; }

/* -------------------------------------------------------------------------- */
/*                                 is_multiply                                */
/* -------------------------------------------------------------------------- */

bool Token::is_multiply() const noexcept {
  return kind_ == Token_Kind::MULTIPLY;
}

/* -------------------------------------------------------------------------- */
/*                                  is_divide                                 */
/* -------------------------------------------------------------------------- */

bool Token::is_divide() const noexcept { return kind_ == Token_Kind::DIVIDE; }

/* -------------------------------------------------------------------------- */
/*                                 is_operator                                */
/* -------------------------------------------------------------------------- */

bool Token::is_operator() const noexcept {
  switch (kind_) {
  case Token_Kind::PLUS:
  case Token_Kind::MINUS:
  case Token_Kind::MULTIPLY:
  case Token_Kind::DIVIDE:
    return true;
  default:
    return false;
  }
}

/* -------------------------------------------------------------------------- */
/*                                 is_integer                                 */
/* -------------------------------------------------------------------------- */

bool Token::is_integer() const noexcept { return kind_ == Token_Kind::INTEGER; }

/* -------------------------------------------------------------------------- */
/*                                 is_unknown                                 */
/* -------------------------------------------------------------------------- */

bool Token::is_unknown() const noexcept { return kind_ == Token_Kind::UNKNOWN; }

/* -------------------------------------------------------------------------- */
/*                            is_end_of_expression                            */
/* -------------------------------------------------------------------------- */

bool Token::is_end_of_expression() const noexcept {
  return kind_ == Token_Kind::END_OF_EXPRESSION;
}

} // namespace parsing
} // namespace intexpr