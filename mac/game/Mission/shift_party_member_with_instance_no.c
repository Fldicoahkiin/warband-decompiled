// Mission::shift_party_member_with_instance_no(int (*) [32], int, int, int, int)  macOS 0x1009b84e8

void FUN_1009b84e8(long param_1,undefined8 param_2,int param_3,int param_4,int param_5)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  
  lVar1 = FUN_100909698(DAT_1018450c0 + 0x870);
  if (param_3 < 0x20) {
    lVar1 = *(long *)(lVar1 + 0x260);
    lVar2 = (long)param_3 * 0x20;
    lVar5 = (long)*(int *)(lVar1 + lVar2);
    if (0 < lVar5) {
      lVar4 = (long)param_3 * 0x80;
      lVar3 = 0;
      do {
        iVar6 = (int)lVar3;
        if (*(int *)(param_1 + lVar4 + lVar3 * 4) != param_4) {
          iVar6 = -1;
        }
      } while ((iVar6 == -1) && (lVar3 = lVar3 + 1, lVar3 < lVar5));
      if (iVar6 != -1) {
        if (iVar6 < 0x1f) {
          lVar3 = (long)iVar6 + -1;
          lVar5 = param_1 + 4 + lVar4;
          do {
            *(undefined4 *)(lVar5 + lVar3 * 4) = *(undefined4 *)(lVar5 + 4 + lVar3 * 4);
            lVar3 = lVar3 + 1;
          } while (lVar3 < 0x1e);
        }
        DAT_1012c4b10 = DAT_1012c4b10 * 0x343fd + 0x269ec3;
        *(uint *)(param_1 + 0x7c + lVar4) = DAT_1012c4b10 >> 0x10 & 0x7fff;
        if ((param_5 != 0) && (lVar1 = (long)*(int *)(lVar1 + lVar2), lVar1 < 0x21)) {
          *(int *)(param_1 + lVar4 + -4 + lVar1 * 4) = param_4;
        }
      }
    }
  }
  return;
}

