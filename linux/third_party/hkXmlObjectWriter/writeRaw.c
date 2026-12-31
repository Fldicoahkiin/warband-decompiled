// hkXmlObjectWriter::writeRaw(hkStreamWriter*, void const*, int)  Linux 0x13760b0

/* hkXmlObjectWriter::writeRaw(hkStreamWriter*, void const*, int) */

undefined4 __thiscall
hkXmlObjectWriter::writeRaw
          (hkXmlObjectWriter *this,hkStreamWriter *param_1,void *param_2,int param_3)

{
  undefined4 uVar1;
  hkOstream ahStack_48 [40];
  
  hkOstream::hkOstream(ahStack_48,param_1);
  hkOstream::printf((char *)ahStack_48,"\n%s<hkrawdata size=\"%i\"><![CDATA[\n",
                    *(undefined8 *)(this + 0x10),(ulong)(uint)param_3);
  uVar1 = base64write(param_1,param_2,param_3);
  hkOstream::printf((char *)ahStack_48,"\n]]></hkrawdata>");
  hkOstream::~hkOstream(ahStack_48);
  return uVar1;
}

