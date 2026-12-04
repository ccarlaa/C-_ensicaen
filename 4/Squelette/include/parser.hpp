#ifndef PARSER_HPP
#define PARSER_HPP

#include <iostream>
#include <stdexcept>

namespace intexpr {
namespace parsing {

// Forward declarations of private classes.
class Lexer;
class Token;

/**
 * @brief Grammar parser.
 *
 * Grammar parser defined by a lexer and the last extracted token.
 *
 * @note This class cannot be inherited.
 */
class Parser final {
  // To avoid unwanted duplications.
  Parser(const Parser &o) noexcept = delete;
  Parser &operator=(const Parser &o) noexcept = delete;

public:
  /**
   * @brief Logic constructor.
   *
   * @param stream The value of @ref Lexer::stream_.
   *
   * @throw @c std::bad_alloc if not enough heap memory.
   */
  Parser(std::istream &stream);

  /**
   * @brief Destructor.
   *
   */
  ~Parser() noexcept;

public:
  /**
   * @brief Returns the value of @ref Lexer::stream_.
   *
   * @return The value of @ref Lexer::stream_.
   */
  std::istream &stream() const noexcept;

public:
  /**
   * @brief Returns wether expression syntax is right.
   *
   * @param msg The error message (empty if syntax is right).
   * @return true if expression syntax is right.
   * @return false otherwise.
   */
  bool check(std::string &msg) noexcept;

private:
  /**
   * @brief Checks if the expression fulfills rule Expression.
   *
   * @param msg The error message (empty if syntax is right).
   * @return true if the expression satisfies rule Expression.
   * @return false otherwise.
   */
  bool check_expression_rule(std::string &msg) noexcept;

private:
  /**
   * @brief Builds then returns an error message.
   *
   * @param cause The error cause.
   * @return The corresponding error message.
   */
  std::string make_error_message(const std::string &cause) const noexcept;

private:
  /** Grammar lexer. */
  Lexer *const lexer_;

  /** Last extracted token. */
  Token *const token_;
};

} // namespace parsing
} // namespace intexpr

#endif
