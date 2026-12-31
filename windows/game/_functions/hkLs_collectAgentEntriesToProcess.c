// hkLs_collectAgentEntriesToProcess(hkpEntity const*, hkpConstraintInstance::ConstraintPriority, float, hkFixedArray<unsigned char>&, hkLocalArray<hkpAgentNnEntry*>&)  Windows 0x71c8f0

void FUN_0071c8f0(undefined4 param_1,int param_2,undefined4 param_3,int *param_4,int *param_5)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int local_c;
  int local_8;
  int local_4;
  
  iVar4 = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = -0x80000000;
  FUN_0072a1f0(&local_c);
  if (0 < local_8) {
    do {
      puVar1 = (undefined4 *)(local_c + iVar4 * 8);
      if (param_2 <= (int)(uint)*(byte *)(*(int *)(local_c + iVar4 * 8) + 0xc)) {
        iVar2 = puVar1[1];
        iVar2 = *(char *)(iVar2 + 0x10) + iVar2;
        if (*(char *)(iVar2 + 0xe8) != '\x05') {
          if (7 < *(byte *)((uint)*(ushort *)(iVar2 + 0xa4) + *param_4)) goto LAB_0071c9ca;
          if ((*(char *)(iVar2 + 0xe8) != '\x05') &&
             (pcVar3 = (char *)((uint)*(ushort *)(iVar2 + 0xa4) + *param_4), *pcVar3 == '\0')) {
            *pcVar3 = '\x01';
            FUN_00757220(iVar2 + 0x130,param_3,iVar2 + 0xf0);
          }
        }
        if (param_5[1] == (param_5[2] & 0x3fffffffU)) {
          FUN_00645410(param_5,4);
        }
        *(undefined4 *)(*param_5 + param_5[1] * 4) = *puVar1;
        param_5[1] = param_5[1] + 1;
      }
LAB_0071c9ca:
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_8);
  }
  iVar4 = local_4;
  if (-1 < local_4) {
    TlsGetValue(DAT_02dad240);
    FUN_00645b20(local_c,iVar4 * 8,0x18);
  }
  return;
}

