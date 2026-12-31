// hkpMoppCachedShapeMediator::splitPrimitive(hkpMoppCompilerPrimitive const&, hkVector4f const&, float, int, hkpMoppCompilerPrimitive*)  Linux 0x12c7850

/* hkpMoppCachedShapeMediator::splitPrimitive(hkpMoppCompilerPrimitive const&, hkVector4f const&,
   float, int, hkpMoppCompilerPrimitive*) */

void hkpMoppCachedShapeMediator::splitPrimitive
               (hkpMoppCompilerPrimitive *param_1,hkVector4f *param_2,float param_3,int param_4,
               hkpMoppCompilerPrimitive *param_5)

{
  undefined8 *in_R8;
  
  *in_R8 = *(undefined8 *)param_2;
  in_R8[1] = *(undefined8 *)(param_2 + 8);
  *(undefined4 *)(in_R8 + 2) = *(undefined4 *)(param_2 + 0x10);
  return;
}

