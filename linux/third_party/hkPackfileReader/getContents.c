// hkPackfileReader::getContents(char const*)  Linux 0x11cb9e0

/* hkPackfileReader::getContents(char const*) */

void __thiscall hkPackfileReader::getContents(hkPackfileReader *this,char *param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar1;
  
  UNRECOVERED_JUMPTABLE = *(code **)(*(long *)this + 0x30);
  uVar1 = (**(code **)(*hkSingleton<hkBuiltinTypeRegistry>::s_instance + 0x28))();
                    /* WARNING: Could not recover jumptable at 0x011cba2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(this,param_1,uVar1,UNRECOVERED_JUMPTABLE);
  return;
}

