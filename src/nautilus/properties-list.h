/*
 *   Copyright (C) 2007-2009 Tristan Heaven <tristanheaven@gmail.com>
 *
 *   This program is free software; you can redistribute it and/or modify
 *   it under the terms of the GNU General Public License as published by
 *   the Free Software Foundation; either version 2 of the License, or
 *   (at your option) any later version.
 *
 *   This program is distributed in the hope that it will be useful,
 *   but WITHOUT ANY WARRANTY; without even the implied warranty of
 *   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 *   GNU General Public License for more details.
 *
 *   You should have received a copy of the GNU General Public License along
 *   with this program; if not, write to the Free Software Foundation, Inc.,
 *   51 Franklin Street, Fifth Floor, Boston, MA 02110-1301 USA.
 */

#ifndef _PROPERTIES_LIST_H_
#define _PROPERTIES_LIST_H_

int gtkhash_properties_list_get_row_id(struct page_s *page, const char *path);
void gtkhash_properties_list_update_enabled(struct page_s *page, const int id);
void gtkhash_properties_list_update_digests(struct page_s *page);
char *gtkhash_properties_list_get_selected_digest(struct page_s *page);
void gtkhash_properties_list_refilter(struct page_s *page);
void gtkhash_properties_list_init(struct page_s *page);

#endif // _PROPERTIES_LIST_H_
