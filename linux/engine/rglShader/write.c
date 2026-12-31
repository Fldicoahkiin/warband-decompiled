// rglShader::write(rglIO_Stream&)  Linux 0xe43470

/* rglShader::write(rglIO_Stream&) */

void __thiscall rglShader::write(rglShader *this,rglIO_Stream *param_1)

{
  rglShader *prVar1;
  int iVar2;
  rglShader *prVar3;
  
  iVar2 = 0;
  (**(code **)(*(long *)param_1 + 0x18))(param_1,this + 8);
  (**(code **)(*(long *)param_1 + 0x38))(param_1,this + 0xac);
  (**(code **)(*(long *)param_1 + 0x38))(param_1,this + 0xb4);
  (**(code **)(*(long *)param_1 + 0x18))(param_1,this + 0x288);
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0xb8);
  prVar3 = this + 0xc0;
  if (0 < *(int *)(this + 0xb8)) {
    do {
      iVar2 = iVar2 + 1;
      (**(code **)(*(long *)param_1 + 0x18))(param_1,prVar3);
      prVar3 = prVar3 + 0x98;
    } while (iVar2 < *(int *)(this + 0xb8));
  }
  iVar2 = 0;
  prVar3 = this + 800;
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x370);
  if (0 < *(int *)(this + 0x370)) {
    do {
      iVar2 = iVar2 + 1;
      (**(code **)(*(long *)param_1 + 0x30))(param_1,prVar3);
      (**(code **)(*(long *)param_1 + 0x38))(param_1,prVar3 + 4);
      (**(code **)(*(long *)param_1 + 0x38))(param_1,prVar3 + 8);
      prVar1 = prVar3 + 0xc;
      prVar3 = prVar3 + 0x14;
      (**(code **)(*(long *)param_1 + 0x38))(param_1,prVar1);
    } while (iVar2 < *(int *)(this + 0x370));
  }
  return;
}

