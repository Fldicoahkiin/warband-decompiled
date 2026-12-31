// hkpCharacterProxy::setPosition(hkVector4f const&)  Linux 0x131a620

/* hkpCharacterProxy::setPosition(hkVector4f const&) */

void __thiscall hkpCharacterProxy::setPosition(hkpCharacterProxy *this,hkVector4f *param_1)

{
  hkpShapePhantom::setPosition
            (*(hkpShapePhantom **)(this + 0x80),param_1,
             *(float *)(this + 0xac) + *(float *)(this + 0xa8));
  return;
}

