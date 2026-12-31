// hkMemoryMeshTexture::equals(hkMeshTexture const*) const  macOS 0x10073b460

bool FUN_10073b460(long param_1,long *param_2)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  char *pcVar5;
  char *pcVar6;
  bool bVar7;
  
  if (param_2 == (long *)0x0) {
    bVar7 = false;
  }
  else {
    uVar3 = FUN_10072e740();
    uVar4 = (**(code **)(*param_2 + 0x18))(param_2);
    cVar1 = thunk_FUN_10080e240(uVar3,uVar4);
    if (cVar1 == '\0') {
      bVar7 = false;
    }
    else if (*(char *)(param_1 + 0x28) == (char)param_2[5]) {
      if ((*(char *)(param_1 + 0x29) != '\0') == (*(char *)((long)param_2 + 0x29) != '\0')) {
        if (*(char *)(param_1 + 0x2a) == *(char *)((long)param_2 + 0x2a)) {
          if (*(char *)(param_1 + 0x2b) == *(char *)((long)param_2 + 0x2b)) {
            if (*(int *)(param_1 + 0x20) == (int)param_2[4]) {
              pcVar5 = (char *)(param_2[2] & 0xfffffffffffffffe);
              pcVar6 = (char *)(*(ulong *)(param_1 + 0x10) & 0xfffffffffffffffe);
              if ((pcVar6 == (char *)0x0) || (pcVar5 == (char *)0x0)) {
                iVar2 = -(uint)(pcVar5 != (char *)0x0);
                if (pcVar6 != (char *)0x0) {
                  return false;
                }
              }
              else {
                iVar2 = _strcmp(pcVar6,pcVar5);
              }
              if (iVar2 == 0) {
                if (*(int *)(param_1 + 0x2c) == *(int *)((long)param_2 + 0x2c)) {
                  iVar2 = FUN_10080c4e0(*(undefined8 *)(param_1 + 0x18),param_2[3],
                                        *(undefined4 *)(param_1 + 0x20));
                  bVar7 = iVar2 == 0;
                }
                else {
                  bVar7 = false;
                }
              }
              else {
                bVar7 = false;
              }
            }
            else {
              bVar7 = false;
            }
          }
          else {
            bVar7 = false;
          }
        }
        else {
          bVar7 = false;
        }
      }
      else {
        bVar7 = false;
      }
    }
    else {
      bVar7 = false;
    }
  }
  return bVar7;
}

