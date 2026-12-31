// Party::remove_stack(int, int (*) [32][32])  Linux 0xe78af0

/* Party::remove_stack(int, int (*) [32][32]) */

void * Party::remove_stack(void *result,Party *this,int param_3,int *param_4)

{
  int iVar1;
  long lVar2;
  int iVar3;
  undefined4 *puVar4;
  ulong uVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  long lVar9;
  long lVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  
  lVar9 = (long)param_3;
  lVar10 = *(long *)(this + 0x260);
  puVar11 = (undefined8 *)(lVar9 * 0x20 + lVar10);
  *(undefined8 *)result = *puVar11;
  *(undefined8 *)((long)result + 8) = puVar11[1];
  *(undefined8 *)((long)result + 0x10) = puVar11[2];
  *(undefined8 *)((long)result + 0x18) = puVar11[3];
  iVar3 = *(int *)(this + 0x278);
  iVar1 = iVar3 + -1;
  if (param_3 < iVar1) {
    do {
      puVar12 = puVar11 + 4;
      *puVar11 = puVar11[4];
      puVar11[2] = puVar11[6];
      puVar11[1] = puVar11[5];
      puVar11[3] = puVar11[7];
      puVar11 = puVar12;
    } while (puVar12 !=
             (undefined8 *)((lVar9 + 1 + (ulong)(uint)((iVar3 + -2) - param_3)) * 0x20 + lVar10));
  }
  lVar2 = *(long *)(this + 0x268);
  puVar4 = (undefined4 *)((long)iVar1 * 0x20 + lVar10);
  puVar4[1] = 0xffffffff;
  *puVar4 = 0;
  iVar3 = 0x20;
  if (0x1f < iVar1) {
    iVar3 = iVar1;
  }
  uVar5 = (ulong)iVar3;
  uVar13 = lVar2 - lVar10 >> 5;
  if (uVar13 < uVar5) {
    std::vector<Party_stack,std::allocator<Party_stack>>::_M_default_append
              ((vector<Party_stack,std::allocator<Party_stack>> *)(this + 0x260),uVar5 - uVar13);
  }
  else if (uVar5 < uVar13) {
    *(ulong *)(this + 0x268) = lVar10 + uVar5 * 0x20;
  }
  *(int *)(this + 0x278) = iVar1;
  this[0x288] = (Party)0x1;
  if (((param_4 != (int *)0x0) && (param_3 < 0x1f)) && (param_3 < iVar1)) {
    lVar10 = (lVar9 + 1) * -0x80;
    piVar6 = param_4 + (lVar9 + 1) * 0x20;
    do {
      param_3 = param_3 + 1;
      piVar7 = piVar6;
      do {
        piVar8 = piVar7 + 1;
        *(int *)((long)piVar6 + (long)piVar7 + (-0x80 - (long)param_4) + lVar10) = *piVar7;
        piVar7 = piVar8;
      } while (piVar8 != piVar6 + 0x20);
      lVar10 = lVar10 + -0x80;
    } while ((param_3 < *(int *)(this + 0x278)) && (piVar6 = piVar8, param_3 < 0x1f));
  }
  return result;
}

