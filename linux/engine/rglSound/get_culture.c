// rglSound::get_culture() const  Linux 0xdeb700

/* rglSound::get_culture() const */

int __thiscall rglSound::get_culture(rglSound *this)

{
  return (int)(*(uint *)(this + 4) & 0xff000) >> 0xc;
}

