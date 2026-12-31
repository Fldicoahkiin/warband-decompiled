// rglWindow_manager::post_qued_msg_line(rglString const&, int)  Linux 0xdcfe70

/* rglWindow_manager::post_qued_msg_line(rglString const&, int) */

void __thiscall
rglWindow_manager::post_qued_msg_line(rglWindow_manager *this,rglString *param_1,int param_2)

{
  long lVar1;
  
  if ((basic_game[0x81d0] == '\0') || (0x1f < *(int *)(this + 0xff50))) {
    return;
  }
  lVar1 = (long)((*(int *)(this + 0xff50) + *(int *)(this + 0xff54)) % 0x20);
  rglString::operator=((rglString *)(this + lVar1 * 0x98 + 0xff58),param_1);
  *(int *)(this + lVar1 * 4 + 0x11258) = param_2;
  *(int *)(this + 0xff50) = *(int *)(this + 0xff50) + 1;
  return;
}

