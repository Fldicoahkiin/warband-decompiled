// hkUuid::setFromString(char const*)  Linux 0x1121d10

/* hkUuid::setFromString(char const*) */

bool __thiscall hkUuid::setFromString(hkUuid *this,char *param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  undefined8 uVar3;
  char cVar4;
  long lVar5;
  char cVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  undefined2 uVar15;
  undefined2 uVar16;
  undefined4 uVar17;
  long in_FS_OFFSET;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 local_48 [5];
  undefined1 uStack_43;
  char cStack_42;
  char cStack_41;
  undefined8 uStack_40;
  undefined1 local_38;
  undefined1 local_37;
  char local_36;
  undefined1 local_35;
  undefined1 local_34;
  char local_33;
  undefined1 local_32;
  undefined1 local_31;
  char local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  long local_20;
  
  local_20 = *(long *)(in_FS_OFFSET + 0x28);
  cVar6 = isValidUuidString(param_1);
  if (cVar6 != '\0') {
    uVar17 = *(undefined4 *)(param_1 + 0x20);
    local_2e = 0;
    local_58 = *(undefined8 *)param_1;
    local_31 = 0;
    local_34 = 0;
    uVar1 = *(undefined8 *)(param_1 + 0x10);
    uVar2 = *(ulong *)(param_1 + 0x18);
    local_33 = (char)uVar17;
    local_2f = (undefined1)((uint)uVar17 >> 0x18);
    local_37 = 0;
    local_30 = (char)((uint)uVar17 >> 0x10);
    uStack_40._7_1_ = (undefined1)(uVar2 >> 0x38);
    local_32 = (undefined1)((uint)uVar17 >> 8);
    local_35 = uStack_40._7_1_;
    uStack_40._6_1_ = (char)(uVar2 >> 0x30);
    local_36 = uStack_40._6_1_;
    uStack_40 = uVar2 & 0xffffffffffff;
    uVar2 = uStack_40;
    local_38 = uStack_40._5_1_;
    uStack_40 = (uStack_40 >> 0x20) << 0x38;
    lVar5 = uStack_40;
    uStack_40._3_1_ = SUB81(uVar2,3);
    uStack_40._6_2_ = SUB82(lVar5,6);
    uStack_40._2_1_ = SUB81(uVar2,2);
    uStack_40 = (ulong)CONCAT31(CONCAT21(uStack_40._6_2_,uStack_40._3_1_),uStack_40._2_1_) << 0x20;
    lVar5 = uStack_40;
    uStack_40._1_1_ = SUB81(uVar2,1);
    uStack_40._3_5_ = SUB85(lVar5,3);
    uStack_40._0_1_ = (undefined1)uVar2;
    uStack_40 = (ulong)CONCAT61(CONCAT51(uStack_40._3_5_,uStack_40._1_1_),(undefined1)uStack_40) <<
                8;
    cStack_42 = (char)((ulong)uVar1 >> 0x30);
    cVar4 = cStack_42;
    _local_48 = (undefined7)uVar1;
    _local_48 = CONCAT17(cVar4,_local_48);
    uVar3 = _local_48;
    uStack_43 = (undefined1)((ulong)uVar1 >> 0x28);
    uVar7 = uStack_43;
    stack0xffffffffffffffbb = SUB85(uVar3,3);
    local_48._0_3_ = CONCAT12(0,(short)uVar1);
    _local_48 = (uint6)(uint5)local_48;
    uStack_50._6_2_ = (undefined2)((ulong)*(undefined8 *)(param_1 + 8) >> 0x30);
    uStack_50._0_6_ = (uint6)(uint5)*(undefined8 *)(param_1 + 8);
    _local_48 = CONCAT16(uVar7,_local_48);
    _local_48 = CONCAT17(cVar4,_local_48);
    uStack_50 = uStack_50 & 0xffffffffffffff00;
    uVar17 = hkString::atoull((char *)&local_58,0x10);
    uVar15 = hkString::atoi((char *)((long)&uStack_50 + 1),0x10);
    uVar16 = hkString::atoi((char *)((long)&uStack_50 + 6),0x10);
    uVar7 = hkString::atoi(local_48 + 3,0x10);
    uVar8 = hkString::atoi(&cStack_42,0x10);
    uVar9 = hkString::atoi((char *)((long)&uStack_40 + 1),0x10);
    uVar10 = hkString::atoi((char *)((long)&uStack_40 + 4),0x10);
    uVar11 = hkString::atoi((char *)((long)&uStack_40 + 7),0x10);
    uVar12 = hkString::atoi(&local_36,0x10);
    uVar13 = hkString::atoi(&local_33,0x10);
    uVar14 = hkString::atoi(&local_30,0x10);
    *(ulong *)this = CONCAT26(uVar16,CONCAT24(uVar15,uVar17));
    *(ulong *)(this + 8) =
         CONCAT17(uVar14,CONCAT16(uVar13,CONCAT15(uVar12,CONCAT14(uVar11,CONCAT13(uVar10,CONCAT12(
                                                  uVar9,CONCAT11(uVar8,uVar7)))))));
  }
  if (local_20 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return cVar6 == '\0';
}

