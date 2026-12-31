// Mission::shift_party_member_with_instance_no(int (*) [32], int, int, int, int)  Linux 0xf0e3f0

/* Mission::shift_party_member_with_instance_no(int (*) [32], int, int, int, int) */

void __thiscall
Mission::shift_party_member_with_instance_no
          (Mission *this,int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  int *piVar6;
  
  lVar4 = rglHash_vector<Party>::operator[]((rglHash_vector<Party> *)(cur_game + 0x870),param_2);
  if (param_3 < 0x20) {
    piVar6 = (int *)((long)param_3 * 0x20 + *(long *)(lVar4 + 0x260));
    iVar2 = *piVar6;
    if (0 < iVar2) {
      iVar3 = 0;
      piVar1 = param_1 + (long)param_3 * 0x20;
      piVar5 = piVar1;
      while (*piVar5 != param_4) {
        iVar3 = iVar3 + 1;
        piVar5 = piVar5 + 1;
        if (iVar2 <= iVar3) {
          return;
        }
      }
      if (iVar3 != -1) {
        if (iVar3 < 0x1f) {
          do {
            lVar4 = (long)iVar3;
            iVar3 = iVar3 + 1;
            piVar1[lVar4] = (piVar1 + lVar4)[1];
          } while (iVar3 != 0x1f);
        }
        vc_rand_seed = vc_rand_seed * 0x343fd + 0x269ec3;
        piVar1[0x1f] = vc_rand_seed >> 0x10 & 0x7fff;
        if ((param_5 != 0) && (iVar2 = *piVar6, iVar2 < 0x21)) {
          piVar1[iVar2 + -1] = param_4;
        }
      }
    }
  }
  return;
}

