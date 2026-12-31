// hkLs_collectAgentEntriesToProcess(hkpEntity const*, hkpConstraintInstance::ConstraintPriority, float, hkFixedArray<unsigned char>&, hkLocalArray<hkpAgentNnEntry*>&)  macOS 0x1007de670

void FUN_1007de670(undefined4 param_1,long param_2,int param_3,long *param_4,long *param_5)

{
  byte bVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  ulong uVar9;
  long local_40;
  int local_38;
  undefined4 uStack_34;
  
  local_40 = 0;
  local_38 = 0;
  uStack_34 = 0x80000000;
  FUN_1008cc270(param_2 + 0x20,&local_40);
  uVar6 = CONCAT44(uStack_34,local_38);
  if (0 < local_38) {
    iVar8 = 0;
    lVar7 = 8;
    do {
      lVar3 = local_40;
      if (param_3 <= (int)(uint)*(byte *)(*(long *)(local_40 + -8 + lVar7) + 0x10)) {
        lVar2 = *(long *)(local_40 + lVar7);
        lVar5 = (long)*(char *)(lVar2 + 0x20);
        if (*(char *)(lVar5 + 0x15c + lVar2) != '\x05') {
          uVar9 = (ulong)*(ushort *)(lVar5 + 0xf4 + lVar2);
          bVar1 = *(byte *)(*param_4 + uVar9);
          if (7 < bVar1) goto LAB_1007de783;
          if (bVar1 == 0) {
            *(undefined1 *)(*param_4 + uVar9) = 1;
            FUN_100802660(param_1,lVar5 + 0x1b0 + lVar2,lVar5 + 0x170 + lVar2);
          }
        }
        uVar4 = *(uint *)(param_5 + 1);
        if (uVar4 == (*(uint *)((long)param_5 + 0xc) & 0x3fffffff)) {
          FUN_1007fb310(&DAT_103b87f60,param_5,8);
          uVar4 = *(uint *)(param_5 + 1);
        }
        *(undefined8 *)(*param_5 + (long)(int)uVar4 * 8) = *(undefined8 *)(lVar3 + -8 + lVar7);
        *(int *)(param_5 + 1) = (int)param_5[1] + 1;
        uVar6 = CONCAT44(uStack_34,local_38);
      }
LAB_1007de783:
      lVar7 = lVar7 + 0x10;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)uVar6);
  }
  local_38 = 0;
  if (-1 < (long)uVar6) {
    (**(code **)(DAT_103b87f60 + 0x28))(&DAT_103b87f60,local_40,(uVar6 >> 0x20) << 4);
  }
  return;
}

