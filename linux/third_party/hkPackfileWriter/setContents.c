// hkPackfileWriter::setContents(void const*, hkClass const&, hkPackfileWriter::AddObjectListener*)  Linux 0x13668e0

/* hkPackfileWriter::setContents(void const*, hkClass const&, hkPackfileWriter::AddObjectListener*)
    */

void __thiscall
hkPackfileWriter::setContents
          (hkPackfileWriter *this,void *param_1,hkClass *param_2,AddObjectListener *param_3)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x28);
  uVar1 = (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x38))();
                    /* WARNING: Could not recover jumptable at 0x0136694e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this,param_1,param_2,uVar1,param_3);
  return;
}

