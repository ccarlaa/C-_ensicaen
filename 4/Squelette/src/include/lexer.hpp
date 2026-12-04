#ifndef LEXER_HPP
#define LEXER_HPP

#include "token.hpp"

namespace intexpr {
    
  namespace parsing {

  /**
   * @brief Grammar lexer.
   *
   * Grammar lexer defined by an input text stream, a current line, a
   * position within this line and finally the line number (starting from 1).
   *
   * @note This class cannot be inherited.
   */
  class Lexer final {
    // To avoid unwanted duplications.
    Lexer(const Lexer &) = delete;
    Lexer &operator=(const Lexer &) = delete;

  public:
    /**
     * @brief Logic constructor.
     *
     * @param stream The value of @ref stream_.
     */
    Lexer(std::istream &stream) noexcept;

  public:
    /**
     * @brief Returns the value of @ref stream_.
     *
     * @return The value of @ref stream_.
     */
    std::istream &stream() const noexcept;

    /**
     * @brief Returns the value of @ref line_.
     *
     * @return  The value of @ref line_.
     */
    const std::string &line() const noexcept;

    /**
     * @brief Returns the value of @ref line_position_.
     *
     * @return  The value of @ref line_position_.
     */
    const size_t &line_position() const noexcept;

    /**
     * @brief Returns the value of @ref line_number_.
     *
     * @return  The value of @ref line_number_.
     */
    const size_t &line_number() const noexcept;

  public:
    /**
     * @brief Extracts then returns the next token in the text stream.
     *
     * @return Token The next token in the text stream.
     */
    Token next_token() noexcept;

  private:
    /**
     * @brief Tries to advance to the first character of the next token in the
     * text stream.
     *
     * @return true if the first character of the next token was found.
     * @return false otherwise.
     */
    bool advance() noexcept;

  private:
    /**
     * @brief Returns wether a character is a blank space.
     *
     * @param c The character.
     * @return true if the character is a blank space.
     * @return false otherwise.
     */
    static bool is_blank_space(const char &c) noexcept;

    /**
     * @brief Returns wether a character is a digit.
     *
     * @param c The character.
     * @return true if the character is a digit.
     * @return false otherwise.
     */
    static bool is_digit(const char &c) noexcept;

  private:
    /** Input text stream. */
    std::istream &stream_;

    /** Current line. */
    std::string line_;

    /** Current position within the current line. */
    std::size_t line_position_;

    /** Current line number. */
    std::size_t line_number_;
  };

  } // namespace parsing
} // namespace intexpr

#endif