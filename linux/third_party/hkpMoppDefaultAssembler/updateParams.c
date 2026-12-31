// hkpMoppDefaultAssembler::updateParams(hkpMoppAssembler::hkpMoppAssemblerParams const&)  Linux 0x12c8c80

/* hkpMoppDefaultAssembler::updateParams(hkpMoppAssembler::hkpMoppAssemblerParams const&) */

void __thiscall
hkpMoppDefaultAssembler::updateParams(hkpMoppDefaultAssembler *this,hkpMoppAssemblerParams *param_1)

{
  undefined8 uVar1;
  
  *(undefined4 *)(this + 0x70) = *(undefined4 *)param_1;
  *(undefined4 *)(this + 0x74) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(this + 0x78) = *(undefined4 *)(param_1 + 8);
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(this + 0x80) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(this + 0x88) = uVar1;
  *(undefined4 *)(this + 0x90) = *(undefined4 *)(param_1 + 0x20);
  *(hkpMoppAssemblerParams *)(this + 0x94) = param_1[0x24];
  return;
}

