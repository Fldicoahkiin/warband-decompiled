// 946 overlay_get_position  Windows
  chk_Overlay(P1)
  chk_Register(P0)
  r3 = f_543d60(cur_presentation_container, &stk820, P1)
  pos[P0]+48 = r3.0x0
  [P0*64+0xdd15a4] = r3.0x4
  [P0*64+0xdd15a8] = r3.0x8
  [P0*64+0xdd15ac] = r3.0xc
  END
