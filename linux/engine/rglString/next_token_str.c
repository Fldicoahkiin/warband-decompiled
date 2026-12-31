// rglString::next_token_str(rglString&)  Linux 0xdec530

/* rglString::next_token_str(rglString&) */

void __thiscall rglString::next_token_str(rglString *this,rglString *param_1)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  ulong uVar6;
  
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (*(undefined1 **)(param_1 + 8) != (undefined1 *)0x0) {
    **(undefined1 **)(param_1 + 8) = 0;
  }
  uVar5 = *(uint *)this;
  uVar3 = *(uint *)(this + 0x14);
  if ((int)uVar5 < (int)uVar3) {
    uVar6 = (ulong)uVar5;
    if (uVar3 <= uVar5) {
LAB_00dec64c:
                    /* WARNING: Subroutine does not return */
      FUN_00deb820();
    }
    lVar4 = *(long *)(this + 8);
    if (*(byte *)(lVar4 + (ulong)uVar5) < 0x21) {
      do {
        uVar5 = uVar5 + 1;
        uVar6 = (ulong)uVar5;
        *(uint *)this = uVar5;
        if (uVar5 == uVar3) {
          return;
        }
      } while (*(byte *)(lVar4 + uVar6) < 0x21);
      if (uVar3 <= uVar5) goto LAB_00dec64c;
    }
    if (*(char *)(lVar4 + uVar6) == '\"') {
      uVar5 = uVar5 + 1;
      *(uint *)this = uVar5;
      if ((int)uVar5 < (int)uVar3) {
        if (uVar3 <= uVar5) goto LAB_00dec64c;
        cVar2 = *(char *)(lVar4 + (ulong)uVar5);
        while (cVar2 != '\"') {
          append(param_1,cVar2);
          uVar5 = *(int *)this + 1;
          *(uint *)this = uVar5;
          if ((int)*(uint *)(this + 0x14) <= (int)uVar5) break;
          if (*(uint *)(this + 0x14) <= uVar5) goto LAB_00dec64c;
          cVar2 = *(char *)(*(long *)(this + 8) + (ulong)uVar5);
        }
      }
      *(uint *)this = uVar5 + 1;
    }
    else {
      uVar5 = *(uint *)this;
      if ((int)uVar5 < (int)uVar3) {
        if (uVar3 <= uVar5) goto LAB_00dec64c;
        bVar1 = *(byte *)(lVar4 + (ulong)uVar5);
        while (0x20 < bVar1) {
          append(param_1,bVar1);
          uVar5 = *(int *)this + 1;
          *(uint *)this = uVar5;
          if ((int)*(uint *)(this + 0x14) <= (int)uVar5) {
            return;
          }
          if (*(uint *)(this + 0x14) <= uVar5) goto LAB_00dec64c;
          bVar1 = *(byte *)(*(long *)(this + 8) + (ulong)uVar5);
        }
      }
    }
  }
  return;
}

