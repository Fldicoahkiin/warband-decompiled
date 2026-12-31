// hkThreadMemory::blockAlloc(int)  Linux 0x1121080

/* hkThreadMemory::blockAlloc(int) */

void __thiscall hkThreadMemory::blockAlloc(hkThreadMemory *this,int param_1)

{
  long lVar1;
  int iVar2;
  
  if (0x2000 < param_1) {
                    /* WARNING: Could not recover jumptable at 0x011210f3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 8) + 0x10))();
    return;
  }
  if (param_1 < 0x281) {
    iVar2 = (int)(char)this[(long)(param_1 + 0xf >> 4) + 0x16c];
  }
  else {
    iVar2 = *(int *)(this + (long)(param_1 + -1 >> 10) * 4 + 0x198);
  }
  lVar1 = (long)iVar2 + 1;
  if (*(undefined8 **)(this + lVar1 * 0x10 + 8) == (undefined8 *)0x0) {
    onRowEmpty(this,iVar2);
    return;
  }
  *(int *)(this + lVar1 * 0x10 + 0x10) = *(int *)(this + lVar1 * 0x10 + 0x10) + -1;
  *(undefined8 *)(this + lVar1 * 0x10 + 8) = **(undefined8 **)(this + lVar1 * 0x10 + 8);
  return;
}

