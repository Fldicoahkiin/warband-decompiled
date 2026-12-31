// rglString::begins_with(rglString const&) const  Linux 0xdebdd0

/* rglString::begins_with(rglString const&) const */

undefined8 __thiscall rglString::begins_with(rglString *this,rglString *param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (iVar1 <= *(int *)(this + 0x14)) {
    if (iVar1 < 1) {
      return 1;
    }
    if (**(char **)(this + 8) == **(char **)(param_1 + 8)) {
      uVar3 = 0;
      do {
        if (iVar1 - 1 == uVar3) {
          return 1;
        }
        lVar2 = uVar3 + 1;
        uVar3 = uVar3 + 1;
      } while ((*(char **)(this + 8))[lVar2] == (*(char **)(param_1 + 8))[uVar3]);
    }
  }
  return 0;
}

