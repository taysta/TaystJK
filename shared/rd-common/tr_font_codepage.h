/*
===========================================================================
Copyright (C) 2013 - 2015, OpenJK contributors

This file is part of the OpenJK source code.

OpenJK is free software; you can redistribute it and/or modify it
under the terms of the GNU General Public License version 2 as
published by the Free Software Foundation.

This program is distributed in the hope that it will be useful,
but WITHOUT ANY WARRANTY; without even the implied warranty of
MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
GNU General Public License for more details.

You should have received a copy of the GNU General Public License
along with this program; if not, see <http://www.gnu.org/licenses/>.
===========================================================================
*/

#pragma once

// Text encodings for the renderers' tr_font.cpp, see tr_font_codepage.cpp.

#include "rd-common/tr_font_info.h"

extern cvar_t *r_fontCodepage;	// in tr_font.cpp

Language_e Font_GlyphLanguage( void );
Language_e Font_LegacyLanguage( void );
bool Font_IsCodepageText( const byte *psString );
unsigned int Font_LegacyByteToUnicode( unsigned int uiByte );
unsigned int Font_UnicodeToLegacyByte( unsigned int uiLetter, Language_e eLanguage );
