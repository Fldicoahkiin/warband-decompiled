// hkThreadMemory::blockFree(void*, int)  Linux 0x11211f0

/* hkThreadMemory::blockFree(void*, int) */

void __thiscall hkThreadMemory::blockFree(hkThreadMemory *this,void *param_1,int param_2)

{
  long lVar1;
  int iVar2;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  if (0x2000 < param_2) {
                    /* WARNING: Could not recover jumptable at 0x0112126b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(this + 8) + 0x18))();
    return;
  }
  if (param_2 < 0x281) {
    iVar2 = (int)(char)this[(long)(param_2 + 0xf >> 4) + 0x16c];
  }
  else {
    iVar2 = *(int *)(this + (long)(param_2 + -1 >> 10) * 4 + 0x198);
  }
  lVar1 = (long)iVar2 + 1;
  if (*(int *)(this + lVar1 * 0x10 + 0x10) < *(int *)(this + 0x10)) {
    *(int *)(this + lVar1 * 0x10 + 0x10) = *(int *)(this + lVar1 * 0x10 + 0x10) + 1;
    *(undefined8 *)param_1 = *(undefined8 *)(this + lVar1 * 0x10 + 8);
    *(void **)(this + lVar1 * 0x10 + 8) = param_1;
    return;
  }
  onRowFull(this,iVar2,param_1);
  return;
}

