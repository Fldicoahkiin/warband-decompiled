// hkPlatformObjectWriter::writeRaw(hkStreamWriter*, void const*, int)  Linux 0x1367c30

/* hkPlatformObjectWriter::writeRaw(hkStreamWriter*, void const*, int) */

bool __thiscall
hkPlatformObjectWriter::writeRaw
          (hkPlatformObjectWriter *this,hkStreamWriter *param_1,void *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (**(code **)(*(long *)param_1 + 0x30))(param_1,param_2,param_3);
  return iVar1 != param_3;
}

