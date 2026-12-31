// FUN_004e28e0  Windows 0x4e28e0

undefined4 * __thiscall FUN_004e28e0(void *this,undefined4 param_1,undefined4 *param_2)

{
  undefined1 *puStack_ac;
  undefined4 uStack_a8;
  undefined4 *puStack_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 local_40 [44];
  undefined4 *puStack_14;
  
  local_a0 = *param_2;
  local_9c = param_2[1];
  local_98 = param_2[2];
  local_94 = 0;
  local_80 = *(undefined4 *)this;
  puStack_ac = local_40;
  local_7c = *(undefined4 *)((int)this + 4);
  local_78 = *(undefined4 *)((int)this + 8);
  local_74 = 0;
  local_70 = *(undefined4 *)((int)this + 0x10);
  local_6c = *(undefined4 *)((int)this + 0x14);
  local_68 = *(undefined4 *)((int)this + 0x18);
  local_64 = 0;
  local_60 = *(undefined4 *)((int)this + 0x20);
  local_5c = *(undefined4 *)((int)this + 0x24);
  local_58 = *(undefined4 *)((int)this + 0x28);
  puStack_a4 = &local_80;
  uStack_a8 = 0;
  local_54 = 0;
  local_50 = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0x3f800000;
  D3DXMatrixInverse();
  D3DXVec3Transform(&local_9c,&puStack_ac,&local_4c);
  *puStack_14 = uStack_a8;
  puStack_14[1] = puStack_a4;
  puStack_14[2] = local_a0;
  puStack_14[3] = local_9c;
  return puStack_14;
}

