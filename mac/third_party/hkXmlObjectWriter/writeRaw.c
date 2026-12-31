// hkXmlObjectWriter::writeRaw(hkStreamWriter*, void const*, int)  macOS 0x100844560

undefined4 FUN_100844560(long param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 local_40 [24];
  
  FUN_1008173a0(local_40);
  FUN_100817940(local_40,"\n%s<hkrawdata size=\"%i\"><![CDATA[\n",*(undefined8 *)(param_1 + 0x10),
                param_4);
  uVar1 = FUN_100843230(param_2,param_3,param_4);
  FUN_100817940(local_40,"\n]]></hkrawdata>");
  FUN_1008175b0(local_40);
  return uVar1;
}

