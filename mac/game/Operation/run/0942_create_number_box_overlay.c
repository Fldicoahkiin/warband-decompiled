// 942 create_number_box_overlay  macOS
  if (cur_presentation_container == 0) END
  if (cur_presentation_container.0x40 < 0) goto L1
  rsp.0x10 = (rbp-0x108c0)
  rsp.0x8 = (rbp-0x10828)
  rsp.0x0 = (rbp-0x104c8)
  r1 = f_dcc390([cur_presentation_container.0x0+cur_presentation_container.0x40*8].0x830, &{str("number_box")}, &{P1}, &{P2}, &{0}, &{0})
  goto L2
L1:
  rsp.0x10 = (rbp-0x108c0)
  rsp.0x8 = (rbp-0x10828)
  rsp.0x0 = (rbp-0x104c8)
  r2 = f_dcc390(cur_presentation_container.0x38, &{str("number_box")}, &{P1}, &{P2}, &{0}, &{0})
L2:
  if (cur_presentation_container.0x8 >= cur_presentation_container.0x10) goto L3
  cur_presentation_container.0x8.0x0 = {r1 | r2}
  cur_presentation_container.0x8 = (cur_presentation_container.0x8+8)
  OUT ((cur_presentation_container.0x8*0x20000000+cur_presentation_container.0x0*-0x20000000)>>32)
  END
L3:
  r3 = f_100934e50(cur_presentation_container, &{{r1 | r2}})
  OUT ((cur_presentation_container.0x8*0x20000000+cur_presentation_container.0x0*-0x20000000-0x100000000)>>32)
  END
