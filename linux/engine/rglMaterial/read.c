// rglMaterial::read(rglIO_Stream&)  Linux 0xe469d0

/* rglMaterial::read(rglIO_Stream&) */

void __thiscall rglMaterial::read(rglMaterial *this,rglIO_Stream *param_1)

{
  char cVar1;
  long *plVar2;
  undefined8 uVar3;
  rglMaterial *prVar4;
  long in_FS_OFFSET;
  rglString arStack_c8 [152];
  long local_30;
  
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_c8);
                    /* try { // try from 00e46a0a to 00e46b01 has its CatchHandler @ 00e46b0f */
  (**(code **)(*(long *)param_1 + 0x78))(param_1,this + 8);
  (**(code **)(*(long *)param_1 + 0x98))(param_1,this + 0xb0);
  (**(code **)(*(long *)param_1 + 0x78))(param_1,this + 0xb8);
  prVar4 = this + 0x170;
  do {
    (**(code **)(*(long *)param_1 + 0x78))(param_1,arStack_c8);
    cVar1 = rglString::operator==(arStack_c8,"none");
    if (cVar1 == '\0') {
      uVar3 = rglResource_manager::get_texture((rglResource_manager *)rgl_rm,arStack_c8,true);
      *(undefined8 *)prVar4 = uVar3;
    }
    else {
      *(undefined8 *)prVar4 = 0;
    }
    prVar4 = prVar4 + 8;
  } while (prVar4 != this + 0x198);
  plVar2 = (long *)(**(code **)(*(long *)param_1 + 0xb0))(param_1,this + 0x160);
  plVar2 = (long *)(**(code **)(*plVar2 + 0xb0))(plVar2,this + 0x150);
  plVar2 = (long *)(**(code **)(*plVar2 + 0xb0))(plVar2,this + 0x154);
  (**(code **)(*plVar2 + 0xb0))(plVar2,this + 0x158);
  rglString::~rglString(arStack_c8);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

