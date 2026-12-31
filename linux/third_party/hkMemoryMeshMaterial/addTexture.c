// hkMemoryMeshMaterial::addTexture(hkMeshTexture*)  Linux 0x11cf950

/* hkMemoryMeshMaterial::addTexture(hkMeshTexture*) */

void __thiscall hkMemoryMeshMaterial::addTexture(hkMemoryMeshMaterial *this,hkMeshTexture *param_1)

{
  undefined4 uVar1;
  
  uVar1 = reserveTextureSlot(this,param_1);
                    /* WARNING: Could not recover jumptable at 0x011cf986. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)this + 0x70))(this,uVar1,param_1,*(code **)(*(long *)this + 0x70));
  return;
}

