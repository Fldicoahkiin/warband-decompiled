# Functions of `rglString`

**English** · [简体中文](rglString.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

69 functions, of which 28 were found on macOS and 44 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `append(char)` | [`0xdebf70`](../../linux/engine/rglString/append.2.c) 63 | [`0x100ab15ea`](../../mac/engine/rglString/append.2.c) 137 ? | [`0x453220`](../../windows/engine/rglString/append.c) 44 |
| `append(float const&)` | [`0xdec120`](../../linux/engine/rglString/append.5.c) 146 |  |  |
| `append(int const&)` | [`0xdebfb0`](../../linux/engine/rglString/append.3.c) 141 | [`0x100ab1980`](../../mac/engine/rglString/append.4.c) 143 | [`0x453780`](../../windows/engine/rglString/append.3.c) 133 |
| `append(long long const&)` | [`0xdec1c0`](../../linux/engine/rglString/append.6.c) 136 | [`0x100ab1a10`](../../mac/engine/rglString/append.5.c) 147 | [`0x4538a0`](../../windows/engine/rglString/append.4.c) 139 |
| `append(rglString const&)` | [`0xdebec0`](../../linux/engine/rglString/append.c) 87 | [`0x100ab192e`](../../mac/engine/rglString/append.3.c) 81 | [`0x453740`](../../windows/engine/rglString/append.2.c) 60 |
| `append(unsigned int const&)` | [`0xdec090`](../../linux/engine/rglString/append.4.c) 135 |  |  |
| `append(unsigned long long const&)` | [`0xdec250`](../../linux/engine/rglString/append.7.c) 136 | [`0x100955734`](../../mac/engine/rglString/append.c) 178 | [`0x453930`](../../windows/engine/rglString/append.5.c) 139 |
| `begins_with(rglString const&) const` | [`0xdebdd0`](../../linux/engine/rglString/begins_with.c) 66 |  | [`0x4531c0`](../../windows/engine/rglString/begins_with.c) 59 ? |
| `buffer_p() const` | [`0xdebb10`](../../linux/engine/rglString/buffer_p.c) 21 |  | [`0x453b70`](../../windows/engine/rglString/buffer_p.c) 68 ? |
| `capitalize_initial()` | [`0xdec820`](../../linux/engine/rglString/capitalize_initial.c) 29 |  | [`0x4535d0`](../../windows/engine/rglString/capitalize_initial.c) 26 |
| `char_p() const` | [`0xdebb00`](../../linux/engine/rglString/char_p.c) 16 |  | [`0x452f30`](../../windows/engine/rglString/char_p.c) 12 ? |
| `check_int_value(int&)` | [`0xdeb8b0`](../../linux/engine/rglString/check_int_value.c) 110 |  |  |
| `clear()` | [`0xdebea0`](../../linux/engine/rglString/clear.c) 21 |  | [`0x453200`](../../windows/engine/rglString/clear.c) 18 |
| `convert_to_lowercase()` | [`0xdec7e0`](../../linux/engine/rglString/convert_to_lowercase.c) 55 |  | [`0x4535a0`](../../windows/engine/rglString/convert_to_lowercase.c) 38 |
| `convert_to_uppercase()` | [`0xdec7a0`](../../linux/engine/rglString/convert_to_uppercase.c) 55 |  |  |
| `delete_range(int, int)` | [`0xdec2e0`](../../linux/engine/rglString/delete_range.c) 93 | [`0x100ab1aa4`](../../mac/engine/rglString/delete_range.c) 84 | [`0x453250`](../../windows/engine/rglString/delete_range.c) 71 |
| `ensure_length(unsigned int)` | [`0xdeb930`](../../linux/engine/rglString/ensure_length.c) 11 |  | [`0x453810`](../../windows/engine/rglString/ensure_length.c) 137 ? |
| `ensure_length_discard(unsigned int)` | [`0xdeb950`](../../linux/engine/rglString/ensure_length_discard.c) 11 |  |  |
| `get_extension(rglString const&, char)` | [`0xded8a0`](../../linux/engine/rglString/get_extension.c) 195 |  |  |
| `get_front_str(rglString&, unsigned int const&)` | [`0xdec660`](../../linux/engine/rglString/get_front_str.c) 95 |  |  |
| `get_int_value()` | [`0xdeb860`](../../linux/engine/rglString/get_int_value.c) 75 |  |  |
| `get_no_extension(rglString const&, char)` | [`0xded980`](../../linux/engine/rglString/get_no_extension.c) 182 |  | [`0x454280`](../../windows/engine/rglString/get_no_extension.c) 107 |
| `get_no_path(rglString const&, rglString const&)` | [`0xdeda50`](../../linux/engine/rglString/get_no_path.c) 163 |  |  |
| `get_substring(int const&, int const&) const` | [`0xdece60`](../../linux/engine/rglString/get_substring.c) 113 | [`0x100ab1e02`](../../mac/engine/rglString/get_substring.c) 160 | [`0x453c40`](../../windows/engine/rglString/get_substring.c) 117 |
| `get_url_decoded() const` | [`0xdedb00`](../../linux/engine/rglString/get_url_decoded.c) 220 |  |  |
| `get_url_encoded(bool const&) const` | [`0xdedbf0`](../../linux/engine/rglString/get_url_encoded.c) 398 | [`0x100ab26c6`](../../mac/engine/rglString/get_url_encoded.c) 216 | [`0x4542f0`](../../windows/engine/rglString/get_url_encoded.c) 416 |
| `has_more_tokens()` | [`0xdec360`](../../linux/engine/rglString/has_more_tokens.c) 97 | [`0x100924416`](../../mac/engine/rglString/has_more_tokens.c) 117 | [`0x4532b0`](../../windows/engine/rglString/has_more_tokens.c) 117 |
| `insert(int, char const&)` | [`0xdecaa0`](../../linux/engine/rglString/insert.2.c) 215 |  |  |
| `insert(int, rglString const&)` | [`0xdec9c0`](../../linux/engine/rglString/insert.c) 214 | [`0x100ab1d6a`](../../mac/engine/rglString/insert.c) 151 | [`0x4545b0`](../../windows/engine/rglString/insert.c) 179 ? |
| `move_cursor_to_next_char(char const&)` | [`0xdec890`](../../linux/engine/rglString/move_cursor_to_next_char.c) 55 |  |  |
| `next_token(char*, int&)` | [`0xdec3d0`](../../linux/engine/rglString/next_token.c) 318 | [`0x100ab1af8`](../../mac/engine/rglString/next_token.c) 241 | [`0x4539c0`](../../windows/engine/rglString/next_token.c) 422 |
| `next_token_str(rglString&)` | [`0xdec530`](../../linux/engine/rglString/next_token_str.c) 281 | [`0x100ab1bea`](../../mac/engine/rglString/next_token_str.c) 299 |  |
| `operator!=(char const*) const` | [`0xdebc70`](../../linux/engine/rglString/operator.7.c) 17 | [`0x100ab18ca`](../../mac/engine/rglString/operator.5.c) 51 | [`0x453120`](../../windows/engine/rglString/operator.7.c) 22 |
| `operator+(int const&) const` | [`0xdec040`](../../linux/engine/rglString/operator.11.c) 70 | [`0x10095583c`](../../mac/engine/rglString/operator.2.c) 56 | [`0x454540`](../../windows/engine/rglString/operator.9.c) 108 |
| `operator+(rglString const&) const` | [`0xdebf20`](../../linux/engine/rglString/operator.10.c) 70 |  | [`0x4544a0`](../../windows/engine/rglString/operator.8.c) 149 ? |
| `operator<(rglString const&) const` | [`0xdebd50`](../../linux/engine/rglString/operator__rglString_const_const.2.c) 52 |  |  |
| `operator<=(rglString const&) const` | [`0xdebd10`](../../linux/engine/rglString/operator__rglString_const_const.c) 49 |  |  |
| `operator=(char const*)` | [`0xdebbc0`](../../linux/engine/rglString/operator.4.c) 82 | [`0x100ab186c`](../../mac/engine/rglString/operator.4.c) 93 | [`0x453000`](../../windows/engine/rglString/operator.4.c) 79 |
| `operator=(rglString const&)` | [`0xdebb70`](../../linux/engine/rglString/operator.3.c) 73 | [`0x100ab1816`](../../mac/engine/rglString/operator.3.c) 85 | [`0x452fb0`](../../windows/engine/rglString/operator.3.c) 73 |
| `operator==(char const*) const` | [`0xdebc20`](../../linux/engine/rglString/operator.5.c) 45 |  | [`0x453050`](../../windows/engine/rglString/operator.5.c) 128 |
| `operator==(rglString const&) const` | [`0xdebc50`](../../linux/engine/rglString/operator.6.c) 27 |  | [`0x4530d0`](../../windows/engine/rglString/operator.6.c) 75 ? |
| `operator>(rglString const&) const` | [`0xdebcd0`](../../linux/engine/rglString/operator.8.c) 49 |  |  |
| `operator>=(rglString const&) const` | [`0xdebd90`](../../linux/engine/rglString/operator.9.c) 52 |  |  |
| `operator[](unsigned int)` | [`0xdebb30`](../../linux/engine/rglString/operator.c) 21 |  | [`0x452f50`](../../windows/engine/rglString/operator.c) 46 |
| `operator[](unsigned int) const` | [`0xdebb50`](../../linux/engine/rglString/operator.2.c) 21 | [`0x10090957a`](../../mac/engine/rglString/operator.c) 74 ? | [`0x452f80`](../../windows/engine/rglString/operator.2.c) 46 |
| `push_back(void const*, unsigned int)` | [`0xdec6c0`](../../linux/engine/rglString/push_back.c) 83 | [`0x100931666`](../../mac/engine/rglString/push_back.c) 69 ? | [`0x4534f0`](../../windows/engine/rglString/push_back.c) 57 |
| `read_file(_IO_FILE*, unsigned int)` | [`0xdebab0`](../../linux/engine/rglString/read_file.c) 76 | [`0x100ab17ce`](../../mac/engine/rglString/read_file.c) 72 | [`0x452ef0`](../../windows/engine/rglString/read_file.c) 52 |
| `remove(int const&, int const&)` | [`0xdecee0`](../../linux/engine/rglString/remove.c) 205 | [`0x100ab2162`](../../mac/engine/rglString/remove.c) 131 | [`0x453cc0`](../../windows/engine/rglString/remove.c) 126 ? |
| `remove_capped_parts() const` | [`0xdecfb0`](../../linux/engine/rglString/remove_capped_parts.c) 502 | [`0x100ab21e6`](../../mac/engine/rglString/remove_capped_parts.c) 443 | [`0x453d40`](../../windows/engine/rglString/remove_capped_parts.c) 371 |
| `remove_capped_parts_except_img() const` | [`0xded1c0`](../../linux/engine/rglString/remove_capped_parts_except_img.c) 828 | [`0x100ab23a2`](../../mac/engine/rglString/remove_capped_parts_except_img.c) 606 | [`0x453ec0`](../../windows/engine/rglString/remove_capped_parts_except_img.c) 641 |
| `replace(char const&, rglString const&)` | [`0xded6a0`](../../linux/engine/rglString/replace.c) 150 |  |  |
| `replace_new_line_codes_with_new_lines()` | [`0xded740`](../../linux/engine/rglString/replace_new_line_codes_with_new_lines.c) 158 |  |  |
| `replace_spaces_with_underscores()` | [`0xdec760`](../../linux/engine/rglString/replace_spaces_with_underscores.c) 54 |  | [`0x453550`](../../windows/engine/rglString/replace_spaces_with_underscores.c) 27 |
| `replace_underscores_with_spaces()` | [`0xdec720`](../../linux/engine/rglString/replace_underscores_with_spaces.c) 54 |  | [`0x453530`](../../windows/engine/rglString/replace_underscores_with_spaces.c) 27 |
| `reset_cursor()` | [`0xdec350`](../../linux/engine/rglString/reset_cursor.c) 7 |  | [`0x4532a0`](../../windows/engine/rglString/reset_cursor.c) 7 ? |
| `rgl_find_last_of(char) const` | [`0xded7f0`](../../linux/engine/rglString/rgl_find_last_of.c) 36 |  |  |
| `rgl_find_last_of(rglString const&) const` | [`0xded820`](../../linux/engine/rglString/rgl_find_last_of.2.c) 115 |  |  |
| `rglString()` | [`0xdeb9a0`](../../linux/engine/rglString/rglString.c) 33 |  | [`0x452e40`](../../windows/engine/rglString/rglString.c) 32 |
| `rglString(char const*)` | [`0xdeb9d0`](../../linux/engine/rglString/rglString.2.c) 90 | [`0x100ab16ee`](../../mac/engine/rglString/rglString.c) 101 | [`0x452e60`](../../windows/engine/rglString/rglString.2.c) 94 |
| `rglString(rglString const&)` | [`0xdeba30`](../../linux/engine/rglString/rglString.3.c) 81 | [`0x100ab1754`](../../mac/engine/rglString/rglString.2.c) 94 |  |
| `same_as(rglString const&) const` | [`0xdebc90`](../../linux/engine/rglString/same_as.c) 59 | [`0x100ab18fe`](../../mac/engine/rglString/same_as.c) 48 | [`0x453140`](../../windows/engine/rglString/same_as.c) 113 |
| `search_char(char const&, int) const` | [`0xdec840`](../../linux/engine/rglString/search_char.c) 62 |  | [`0x4535f0`](../../windows/engine/rglString/search_char.c) 38 |
| `search_char_reverse(char const&, int, int) const` | [`0xdec8d0`](../../linux/engine/rglString/search_char_reverse.c) 79 |  |  |
| `search_string(rglString const&, int) const` | [`0xdec940`](../../linux/engine/rglString/search_string.c) 118 | [`0x100ab1d16`](../../mac/engine/rglString/search_string.c) 84 | [`0x453bc0`](../../windows/engine/rglString/search_string.c) 125 |
| `str_init()` | [`0xdeb970`](../../linux/engine/rglString/str_init.c) 33 |  |  |
| `subdivide(char const&, int&) const` | [`0xdecb80`](../../linux/engine/rglString/subdivide.c) 724 | [`0x100ab1f5c`](../../mac/engine/rglString/subdivide.c) 517 | [`0x454720`](../../windows/engine/rglString/subdivide.c) 479 |
| `substring_equals(int const&, int const&, rglString const&) const` | [`0xdebe20`](../../linux/engine/rglString/substring_equals.c) 106 |  |  |
| `trim()` | [`0xded510`](../../linux/engine/rglString/trim.c) 371 | [`0x100ab2600`](../../mac/engine/rglString/trim.c) 197 | [`0x454150`](../../windows/engine/rglString/trim.c) 191 |
| `~rglString()` | [`0xdeba90`](../../linux/engine/rglString/destroy_rglString.c) 23 |  | [`0x452ed0`](../../windows/engine/rglString/destroy_rglString.c) 18 ? |
