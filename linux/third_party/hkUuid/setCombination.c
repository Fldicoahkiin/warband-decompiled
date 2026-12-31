// hkUuid::setCombination(hkUuid const&, hkUuid const&)  Linux 0x1121f10

/* hkUuid::setCombination(hkUuid const&, hkUuid const&) */

void __thiscall hkUuid::setCombination(hkUuid *this,hkUuid *param_1,hkUuid *param_2)

{
  ushort uVar1;
  byte bVar2;
  long in_FS_OFFSET;
  uint local_48;
  ushort uStack_44;
  ushort uStack_42;
  byte bStack_40;
  byte bStack_3f;
  byte bStack_3e;
  byte bStack_3d;
  byte bStack_3c;
  byte bStack_3b;
  byte bStack_3a;
  byte bStack_39;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  hkUuid local_18 [8];
  long local_10;
  
  local_10 = *(long *)(in_FS_OFFSET + 0x28);
  if (((hkUuid *)&local_38 < param_1 + 0x10) && (param_1 < (hkUuid *)&local_28)) {
    local_38 = *(undefined8 *)param_1;
    uStack_30 = *(undefined8 *)(param_1 + 8);
    if ((hkUuid *)&local_28 < param_2 + 0x10) goto LAB_0112207b;
  }
  else {
    local_38 = *(undefined8 *)param_1;
    uStack_30 = *(undefined8 *)(param_1 + 8);
    if ((hkUuid *)&local_28 < param_2 + 0x10) {
LAB_0112207b:
      if (param_2 < local_18) {
        local_28 = *(undefined8 *)param_2;
        uStack_20 = *(undefined8 *)(param_2 + 8);
        goto LAB_01121f5c;
      }
    }
  }
  local_28 = *(undefined8 *)param_2;
  uStack_20 = *(undefined8 *)(param_2 + 8);
LAB_01121f5c:
  bStack_3f = uStack_20._1_1_ ^ uStack_30._1_1_;
  uStack_44 = local_28._4_2_ ^ local_38._4_2_;
  bVar2 = (byte)uStack_20 ^ (byte)uStack_30;
  local_48 = (uint)local_28 ^ (uint)local_38;
  bStack_40 = bVar2 & 0xbf | 0x80;
  bStack_3e = uStack_20._2_1_ ^ uStack_30._2_1_;
  uVar1 = local_28._6_2_ ^ local_38._6_2_;
  uStack_42 = uVar1 & 0x4fff | 0x4000;
  bStack_3d = uStack_20._3_1_ ^ uStack_30._3_1_;
  bStack_3c = uStack_20._4_1_ ^ uStack_30._4_1_;
  bStack_3b = uStack_20._5_1_ ^ uStack_30._5_1_;
  bStack_3a = uStack_20._6_1_ ^ uStack_30._6_1_;
  bStack_39 = uStack_20._7_1_ ^ uStack_30._7_1_;
  if (((hkUuid *)&local_48 < this + 0x10) && (this < (hkUuid *)&local_38)) {
    *(uint *)this = local_48;
    *(uint *)(this + 4) = CONCAT22(uVar1,uStack_44) & 0x4fffffff | 0x40000000;
    *(uint *)(this + 8) =
         CONCAT13(bStack_3d,CONCAT12(bStack_3e,CONCAT11(bStack_3f,bVar2))) & 0xffffffbf | 0x80;
    *(uint *)(this + 0xc) = CONCAT13(bStack_39,CONCAT12(bStack_3a,CONCAT11(bStack_3b,bStack_3c)));
  }
  else {
    *(ulong *)this =
         CONCAT26(uVar1,CONCAT24(uStack_44,local_48)) & 0x4fffffffffffffff | 0x4000000000000000;
    *(ulong *)(this + 8) =
         CONCAT17(bStack_39,
                  CONCAT16(bStack_3a,
                           CONCAT15(bStack_3b,
                                    CONCAT14(bStack_3c,
                                             CONCAT13(bStack_3d,
                                                      CONCAT12(bStack_3e,CONCAT11(bStack_3f,bVar2)))
                                            )))) & 0xffffffffffffffbf | 0x80;
  }
  if (local_10 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

