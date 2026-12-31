// hkMatrix4f::setInverse(hkMatrix4f const&, hkSimdFloat32 const&)  Linux 0x1388b60

/* hkMatrix4f::setInverse(hkMatrix4f const&, hkSimdFloat32 const&) */

undefined4 __thiscall
hkMatrix4f::setInverse(hkMatrix4f *this,hkMatrix4f *param_1,hkSimdFloat32 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = __hkMatrix4UtilAlgo::setInverse(param_1,this,param_2);
  return uVar1;
}

