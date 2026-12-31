// rglWidget_base::set_text_size(rglVec2 const&)  macOS 0x10092b084

void FUN_10092b084(long *param_1,long *param_2)

{
  uint uVar1;
  float extraout_XMM0_Db;
  
  uVar1 = *(uint *)((long)param_1 + 0x2dc);
  if ((uVar1 & 2) != 0) {
    uVar1 = uVar1 & 0xfffffffd;
    *(uint *)((long)param_1 + 0x2dc) = uVar1;
  }
  param_1[0x5a] = *param_2;
  if ((uVar1 & 0x300) == 0x200) {
    (**(code **)(*param_1 + 0xf0))(param_1);
    uVar1 = *(uint *)((long)param_1 + 0x2dc);
  }
  if ((uVar1 & 0x200) != 0) {
    (**(code **)(*param_1 + 0x178))(param_1);
    (**(code **)(*param_1 + 0xf0))(param_1);
    *(float *)((long)param_1 + 0x2cc) = *(float *)((long)param_1 + 0x2d4) * -0.63 + extraout_XMM0_Db
    ;
    (**(code **)(*param_1 + 0x178))(param_1);
  }
  return;
}

