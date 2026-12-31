// TiXmlElement::ClearThis()  Windows 0x466e90

void __fastcall FUN_00466e90(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0x18);
  while (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*puVar3;
    puVar3 = (undefined4 *)puVar3[10];
    (*(code *)*puVar1)(1);
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  puVar3 = (undefined4 *)(param_1 + 0x2c);
  do {
    puVar1 = *(undefined4 **)(param_1 + 0x4c);
    if ((puVar1 == puVar3) || (puVar1 == (undefined4 *)0x0)) {
      return;
    }
    puVar2 = (undefined4 *)(-(uint)(puVar1 != puVar3) & (uint)puVar1);
    for (; puVar1 != puVar3; puVar1 = (undefined4 *)puVar1[8]) {
      if (puVar1 == puVar2) {
        *(undefined4 *)(puVar1[7] + 0x20) = puVar1[8];
        *(undefined4 *)(puVar1[8] + 0x1c) = puVar1[7];
        puVar1[8] = 0;
        puVar1[7] = 0;
        goto LAB_00466f02;
      }
    }
    __wassert(L"0",L"..\\..\\programs\\tinyxml\\tinyxml.cpp",0x60a);
LAB_00466f02:
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
  } while( true );
}

