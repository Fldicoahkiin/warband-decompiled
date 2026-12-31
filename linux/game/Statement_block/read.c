// Statement_block::read(rglIO_Stream&)  Linux 0xeddc30

/* Statement_block::read(rglIO_Stream&) */

void __thiscall Statement_block::read(Statement_block *this,rglIO_Stream *param_1)

{
  void *pvVar1;
  ulong uVar2;
  undefined4 *puVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long local_40;
  
  this[0xc] = (Statement_block)0x0;
  if (*(void **)this != (void *)0x0) {
    operator_delete__(*(void **)this);
    *(undefined8 *)this = 0;
  }
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 8);
  uVar5 = (ulong)*(int *)(this + 8);
  if (*(int *)(this + 8) != 0) {
    if (0xd6000000000000 < uVar5) {
                    /* WARNING: Subroutine does not return */
      __cxa_throw_bad_array_new_length();
    }
    pvVar1 = operator_new__(uVar5 * 0x98);
    puVar3 = (undefined4 *)((long)pvVar1 + 0x90);
    uVar2 = 0;
    do {
      uVar2 = uVar2 + 1;
      *puVar3 = 0xffffffff;
      puVar3 = puVar3 + 0x26;
    } while (uVar2 != uVar5);
    *(void **)this = pvVar1;
    if (0 < *(int *)(this + 8)) {
      local_40 = 0;
      iVar8 = 0;
      while( true ) {
        lVar7 = (long)pvVar1 + local_40;
        iVar4 = 0;
        (**(code **)(*(long *)param_1 + 0x98))(param_1,lVar7);
        (**(code **)(*(long *)param_1 + 0x88))(param_1,lVar7 + 8);
        lVar6 = lVar7 + 0x10;
        if (0 < *(int *)(lVar7 + 8)) {
          do {
            iVar4 = iVar4 + 1;
            (**(code **)(*(long *)param_1 + 0x90))(param_1,lVar6);
            lVar6 = lVar6 + 8;
          } while (iVar4 < *(int *)(lVar7 + 8));
        }
        iVar8 = iVar8 + 1;
        local_40 = local_40 + 0x98;
        if (*(int *)(this + 8) <= iVar8) break;
        pvVar1 = *(void **)this;
      }
    }
  }
  return;
}

