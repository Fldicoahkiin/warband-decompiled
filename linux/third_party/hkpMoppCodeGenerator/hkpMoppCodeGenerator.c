// hkpMoppCodeGenerator::hkpMoppCodeGenerator(int)  Linux 0x1316580

/* hkpMoppCodeGenerator::hkpMoppCodeGenerator(int) */

void __thiscall hkpMoppCodeGenerator::hkpMoppCodeGenerator(hkpMoppCodeGenerator *this,int param_1)

{
  undefined8 uVar1;
  undefined8 *in_FS_OFFSET;
  
  *(undefined4 *)(this + 8) = 0xffff0001;
  *(undefined8 *)(this + 0x20) = 0;
  *(undefined4 *)(this + 0x28) = 0;
  *(undefined4 *)(this + 0x2c) = 0x80000000;
  *(undefined ***)this = &PTR__hkpMoppCodeGenerator_019cef70;
  uVar1 = (**(code **)(**(long **)(*(long *)*in_FS_OFFSET + 0x50) + 0x10))
                    (*(long **)(*(long *)*in_FS_OFFSET + 0x50),param_1);
  *(int *)(this + 0xc) = param_1;
  *(undefined8 *)(this + 0x18) = uVar1;
  *(undefined4 *)(this + 0x10) = 0;
  return;
}

