// rglShader::read(rglIO_Stream&)  Linux 0xe44780

/* rglShader::read(rglIO_Stream&) */

void __thiscall rglShader::read(rglShader *this,rglIO_Stream *param_1)

{
  rglString *this_00;
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  rglShader *prVar4;
  long in_FS_OFFSET;
  rglString arStack_c8 [152];
  long local_30;
  
  this_00 = (rglString *)(this + 8);
  local_30 = *(long *)(in_FS_OFFSET + 0x28);
  rglString::rglString(arStack_c8);
                    /* try { // try from 00e447bd to 00e4496b has its CatchHandler @ 00e44981 */
  (**(code **)(*(long *)param_1 + 0x78))(param_1,this_00);
  (**(code **)(*(long *)param_1 + 0x98))(param_1,this + 0xac);
  (**(code **)(*(long *)param_1 + 0x98))(param_1,this + 0xb4);
  (**(code **)(*(long *)param_1 + 0x78))(param_1,this + 0x288);
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0xb8);
  if (3 < *(int *)(this + 0x370)) {
    uVar1 = rglString::char_p(this_00);
    rgl_error("Number of elternatives exceeds %d for material %s.",3,uVar1);
  }
  iVar2 = 0;
  prVar4 = this + 0xc0;
  if (0 < *(int *)(this + 0xb8)) {
    do {
      (**(code **)(*(long *)param_1 + 0x78))(param_1,prVar4);
      iVar2 = iVar2 + 1;
      prVar4 = prVar4 + 0x98;
    } while (iVar2 < *(int *)(this + 0xb8));
  }
  (**(code **)(*(long *)param_1 + 0x88))(param_1,this + 0x370);
  iVar2 = *(int *)(this + 0x370);
  if (4 < iVar2) {
    uVar1 = rglString::char_p(this_00);
    rgl_error("Number of stages exceeds %d for material %s.",4,uVar1);
    iVar2 = *(int *)(this + 0x370);
  }
  iVar3 = 0;
  prVar4 = this + 800;
  if (0 < iVar2) {
    do {
      (**(code **)(*(long *)param_1 + 0x88))(param_1,prVar4);
      (**(code **)(*(long *)param_1 + 0x98))(param_1,prVar4 + 4);
      (**(code **)(*(long *)param_1 + 0x98))(param_1,prVar4 + 8);
      (**(code **)(*(long *)param_1 + 0x98))(param_1,prVar4 + 0xc);
      iVar3 = iVar3 + 1;
      prVar4 = prVar4 + 0x14;
    } while (iVar3 < *(int *)(this + 0x370));
  }
  if (((*(uint *)(this + 0xac) & 0x2000) != 0) && ((int)*(uint *)(this + 0xac) < 0)) {
    rgl_warning(
               "Only non-skinned HLSL shaders could have rgl_shf_uses_instancing flag, it will be ignored!"
               );
    *(uint *)(this + 0xac) = *(uint *)(this + 0xac) & 0xffffdfff;
  }
  rglString::~rglString(arStack_c8);
  if (local_30 != *(long *)(in_FS_OFFSET + 0x28)) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

