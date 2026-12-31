// hkMonitorStreamColorTable::findColor(char const*)  Linux 0x1115e90

/* hkMonitorStreamColorTable::findColor(char const*) */

undefined4 __thiscall
hkMonitorStreamColorTable::findColor(hkMonitorStreamColorTable *this,char *param_1)

{
  int iVar1;
  long lVar2;
  
  lVar2 = 0;
  if (0 < *(int *)(this + 0x18)) {
    do {
      iVar1 = hkString::strCasecmp
                        ((char *)(*(ulong *)(*(long *)(this + 0x10) + lVar2 * 0x10) &
                                 0xfffffffffffffffe),param_1);
      if (iVar1 == 0) {
        return *(undefined4 *)(*(long *)(this + 0x10) + 8 + lVar2 * 0x10);
      }
      iVar1 = (int)lVar2;
      lVar2 = lVar2 + 1;
    } while (iVar1 + 1 < *(int *)(this + 0x18));
  }
  return *(undefined4 *)(this + 0x20);
}

