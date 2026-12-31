// 2112 val_clamp  macOS
  if (P0 < P1) {OUT P1; END}
  OUT (P0 < P2 ? P0 : (P2-1))
  END
