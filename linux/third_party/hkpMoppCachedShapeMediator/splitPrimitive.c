// hkpMoppCachedShapeMediator::splitPrimitive(hkpMoppCompilerPrimitive const&, hkVector4f const&, float, int, hkpMoppCompilerPrimitive*)  Linux 0x12c7850

/* hkpMoppCachedShapeMediator::splitPrimitive(hkpMoppCompilerPrimitive const&, hkVector4f const&,
   float, int, hkpMoppCompilerPrimitive*) */

void __thiscall
hkpMoppCachedShapeMediator::splitPrimitive
          (hkpMoppCachedShapeMediator *this,hkpMoppCompilerPrimitive *param_1,hkVector4f *param_2,
          float param_3,int param_4,hkpMoppCompilerPrimitive *param_5)

{
  *(undefined8 *)param_5 = *(undefined8 *)param_1;
  *(undefined8 *)(param_5 + 8) = *(undefined8 *)(param_1 + 8);
  *(undefined4 *)(param_5 + 0x10) = *(undefined4 *)(param_1 + 0x10);
  return;
}

