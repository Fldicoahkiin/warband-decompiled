// rglMaterial::write(rglIO_Stream&)  Linux 0xe46060

/* rglMaterial::write(rglIO_Stream&) */

void __thiscall rglMaterial::write(rglMaterial *this,rglIO_Stream *param_1)

{
  long *plVar1;
  char *pcVar2;
  uint uVar3;
  rglMaterial *prVar4;
  long lVar5;
  long in_FS_OFFSET;
  rglString arStack_c8 [152];
  long local_30;
  
  prVar4 = this + 0x170;
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  (**(code **)(*(long *)param_1 + 0x18))(param_1,this + 8);
  (**(code **)(*(long *)param_1 + 0x38))(param_1,this + 0xb0);
  (**(code **)(*(long *)param_1 + 0x18))(param_1,this + 0xb8);
  do {
    if (*(long *)prVar4 == 0) {
      (**(code **)(*(long *)param_1 + 0x20))(param_1,"none");
    }
    else {
      rglString::rglString(arStack_c8,"");
      lVar5 = *(long *)prVar4;
      if (0 < *(int *)(lVar5 + 0x1c)) {
        uVar3 = 0;
        do {
                    /* try { // try from 00e4617e to 00e461a5 has its CatchHandler @ 00e461cc */
          pcVar2 = (char *)rglString::operator[]((rglString *)(lVar5 + 8),uVar3);
          if (*pcVar2 == '.') break;
          pcVar2 = (char *)rglString::operator[]((rglString *)(*(long *)prVar4 + 8),uVar3);
          rglString::append(arStack_c8,*pcVar2);
          lVar5 = *(long *)prVar4;
          uVar3 = uVar3 + 1;
        } while ((int)uVar3 < *(int *)(lVar5 + 0x1c));
      }
                    /* try { // try from 00e460fa to 00e460fc has its CatchHandler @ 00e461cc */
      (**(code **)(*(long *)param_1 + 0x18))(param_1,arStack_c8);
      rglString::~rglString(arStack_c8);
    }
    prVar4 = prVar4 + 8;
    if (prVar4 == this + 0x198) {
      plVar1 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,this + 0x160);
      plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,this + 0x150);
      plVar1 = (long *)(**(code **)(*plVar1 + 0x60))(plVar1,this + 0x154);
      (**(code **)(*plVar1 + 0x60))(plVar1,this + 0x158);
      if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
  } while( true );
}

