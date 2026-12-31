// rglString::next_token(char*, int&)  Linux 0xdec3d0

/* rglString::next_token(char*, int&) */

void __thiscall rglString::next_token(rglString *this,char *param_1,int *param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  
  *param_2 = 0;
  uVar4 = *(uint *)this;
  uVar3 = *(uint *)(this + 0x14);
  if ((int)uVar4 < (int)uVar3) {
    if (uVar3 <= uVar4) {
LAB_00dec526:
                    /* WARNING: Subroutine does not return */
      FUN_00deb820();
    }
    lVar5 = *(long *)(this + 8);
    if (0x20 < *(byte *)(lVar5 + (ulong)uVar4)) {
LAB_00dec441:
      if (*(char *)(lVar5 + (ulong)uVar4) == '\"') {
        uVar4 = uVar4 + 1;
        *(uint *)this = uVar4;
        if ((int)uVar4 < (int)uVar3) {
          if (uVar3 <= uVar4) goto LAB_00dec526;
          cVar2 = *(char *)(lVar5 + (ulong)uVar4);
          while ((cVar2 != '\"' && (*param_2 < 0x2000))) {
            param_1[*param_2] = cVar2;
            *param_2 = *param_2 + 1;
            uVar4 = *(int *)this + 1;
            *(uint *)this = uVar4;
            if ((int)*(uint *)(this + 0x14) <= (int)uVar4) break;
            if (*(uint *)(this + 0x14) <= uVar4) goto LAB_00dec526;
            cVar2 = *(char *)(*(long *)(this + 8) + (ulong)uVar4);
          }
        }
        *(uint *)this = uVar4 + 1;
      }
      else {
        uVar4 = *(uint *)this;
        if ((int)uVar4 < (int)uVar3) {
          if (uVar3 <= uVar4) goto LAB_00dec526;
          bVar1 = *(byte *)(lVar5 + (ulong)uVar4);
          while (0x20 < bVar1) {
            if (0x1fff < *param_2) goto LAB_00dec46a;
            param_1[*param_2] = bVar1;
            *param_2 = *param_2 + 1;
            uVar4 = *(int *)this + 1;
            *(uint *)this = uVar4;
            if ((int)*(uint *)(this + 0x14) <= (int)uVar4) break;
            if (*(uint *)(this + 0x14) <= uVar4) goto LAB_00dec526;
            bVar1 = *(byte *)(*(long *)(this + 8) + (ulong)uVar4);
          }
        }
      }
      lVar5 = (long)*param_2;
      if (0x1ffe < *param_2) {
LAB_00dec46a:
        lVar5 = 0x1fff;
      }
      param_1[lVar5] = '\0';
      return;
    }
    *(uint *)this = uVar4 + 1;
    uVar4 = uVar4 + 1;
    while (uVar3 != uVar4) {
      if (0x20 < *(byte *)(lVar5 + (ulong)uVar4)) {
        if (uVar3 <= uVar4) goto LAB_00dec526;
        goto LAB_00dec441;
      }
      *(uint *)this = uVar4 + 1;
      uVar4 = uVar4 + 1;
    }
  }
  *param_1 = '\0';
  return;
}

