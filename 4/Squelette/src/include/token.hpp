#ifndef TOKEN_HPP
#define TOKEN_HPP

#include <iostream>

namespace intexpr {
namespace parsing {

/**
 * @brief Grammar token kinds.
 *
 * Grammar token kinds plus two additional tokens standing respectively
 * for unknown keyword and end of expression.
 */
enum class Token_Kind {
  OPENING_BRACKET,  /** @e '('                           */
  CLOSING_BRACKET,  /** @e ')'                           */
  PLUS,             /** @e '+'                           */
  MINUS,            /** @e '-'                           */
  MULTIPLY,         /** @e '*'                           */
  DIVIDE,           /** @e '/'                           */
  INTEGER,          /** @e Integer literal.              */
  UNKNOWN,          /** @e Unknown keyword.              */
  END_OF_EXPRESSION /** @e End of expression is reached. */
};

/**
 * @brief Grammar tokens.
 *
 * Grammar token defined by a kind and a string representation.
 *
 * @note This class cannot be inherited.
 */
class Token final {
  /**
   * @brief Prints a token onto a text stream then returns this last one.
   *
   * @param stream The text stream.image_
   * @param token The token.
   * @return The text stream after printing.
   */
  friend std::ostream &operator<<(std::ostream &stream, const Token &token);

public:
  /**
   * @brief Default constructor building an end of expression token.
   *
   */
  Token() noexcept; // 

  /**
   * @brief Logic constructor.
   *
   * @param kind The value of @ref kind_.
   * @param image The value of @ref image_.
   */
  Token(const Token_Kind &kind, const std::string &image) noexcept;

public:
  /**
   * @brief Returns the value of @ref kind_.
   *
   * @return The value of @ref kind_.
   */
  const Token_Kind &kind() const noexcept;

  /**
   * @brief Returns the value of @ref image_.
   *
   * @return The value of @ref image_.
   */
  const std::string &image() const noexcept;

public:
  /**
   * @brief Returns wether this token is an opening bracket.
   *
   * @return true if this token is an opening bracket.
   * @return false otherwise.
   */
  bool is_opening_bracket() const noexcept;

  /**
   * @brief Returns wether this token is a closing bracket.
   *
   * @return true if this token is a closing bracket.
   * @return false otherwise.
   */
  bool is_closing_bracket() const noexcept;

  /**
   * @brief Returns wether this token is operator '+'.
   *
   * @return true if this token is operator '+'.
   * @return false otherwise.
   */
  bool is_plus() const noexcept;

  /**
   * @brief Returns wether this token is operator '-'.
   *
   * @return true if this token is operator '-'.
   * @return false otherwise.
   */
  bool is_minus() const noexcept;

  /**
   * @brief Returns wether this token is operator '*'.
   *
   * @return true if this token is operator '*'.
   * @return false otherwise.
   */
  bool is_multiply() const noexcept;

  /**
   * @brief Returns wether this token is operator '/'.
   *
   * @return true if this token is operator '/'.
   * @return false otherwise.
   */
  bool is_divide() const noexcept;

  /**
   * @brief Returns wether this token is an operator.
   *
   * @return true if this token is an operator.
   * @return false otherwise.
   */
  bool is_operator() const noexcept;

  /**
   * @brief Returns wether this token is an integer value.
   *
   * @return true if this token is an integer value.
   * @return false otherwise.
   */
  bool is_integer() const noexcept;

  /**
   * @brief Returns wether this token is an unknown keyword.
   *
   * @return true if this token is an unknown keyword.
   * @return false otherwise.
   */
  bool is_unknown() const noexcept;

  /**
   * @brief Returns wether this token is an end of expression.
   *
   * @return true if this token is an end of expression.
   * @return false otherwise.
   */
  bool is_end_of_expression() const noexcept;

private:
  /** Token kind. */
  Token_Kind kind_;

  /** String representation. */
  std::string image_;
};

} // namespace parsing
} // namespace intexpr

#endif