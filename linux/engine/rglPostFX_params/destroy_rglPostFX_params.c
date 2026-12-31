// rglPostFX_params::~rglPostFX_params()  Linux 0xecec20

/* rglPostFX_params::~rglPostFX_params() */

void __thiscall rglPostFX_params::~rglPostFX_params(rglPostFX_params *this)

{
  if (*(rglPostFX_params **)(this + 8) == this + 0x18) {
    return;
  }
  free(*(rglPostFX_params **)(this + 8));
  return;
}

