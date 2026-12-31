// hkXmlParser::getLastError() const  Linux 0x1376930

/* hkXmlParser::getLastError() const */

ulong __thiscall hkXmlParser::getLastError(hkXmlParser *this)

{
  return *(ulong *)(this + 0x20) & 0xfffffffffffffffe;
}

