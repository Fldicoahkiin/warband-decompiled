// rglQuad::write(rglIO_Stream&) const  Linux 0xdf2800

/* rglQuad::write(rglIO_Stream&) const */

void __thiscall rglQuad::write(rglQuad *this,rglIO_Stream *param_1)

{
  rglQuad *prVar1;
  long *plVar2;
  rglQuad *prVar3;
  int iVar4;
  
  iVar4 = 0;
  prVar3 = this + 0x90;
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0x120);
  if (0 < *(int *)(this + 0x120)) {
    do {
      iVar4 = iVar4 + 1;
      plVar2 = (long *)(**(code **)(*(long *)param_1 + 0x60))(param_1,prVar3);
      plVar2 = (long *)(**(code **)(*plVar2 + 0x60))(plVar2,prVar3 + 4);
      prVar1 = prVar3 + 8;
      prVar3 = prVar3 + 0x10;
      (**(code **)(*plVar2 + 0x60))(plVar2,prVar1);
    } while (iVar4 < *(int *)(this + 0x120));
  }
                    /* WARNING: Could not recover jumptable at 0x00df2888. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)param_1 + 0x30))(param_1,this + 0xc);
  return;
}

