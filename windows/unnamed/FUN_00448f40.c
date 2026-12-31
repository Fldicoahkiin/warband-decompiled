// FUN_00448f40  Windows 0x448f40

int __thiscall FUN_00448f40(void *this,undefined4 *param_1)

{
  *(undefined4 *)((int)this + 0x144) = *param_1;
  if ((*(uint *)(*(int *)((int)this + 0x134) + 0xa4) & 0x700) == 0x700) {
    *(undefined1 *)((int)this + 0x375) = 0;
  }
  return *(int *)((int)this + 0x134);
}

