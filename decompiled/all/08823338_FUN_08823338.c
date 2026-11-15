// FUN_08823338 @ 08823338 (size 340)

void FUN_08823338(undefined1 *param_1)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  
  uVar3 = DAT_08a32130;
  if (((DAT_08a32130 & 0x3000) != 0) || ((DAT_08a32130 & 1) != 0)) {
    *param_1 = 3;
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 0xc0) = 6;
    FUN_089165dc(&DAT_089f22e0,1);
    return;
  }
  if ((DAT_08a32138 & 0x100040) == 0) {
    if ((DAT_08a32138 & 0x40010) == 0) goto LAB_08823408;
    cVar1 = param_1[0x1e];
  }
  else {
    cVar1 = param_1[0x1e];
  }
  if (cVar1 == '\0') {
    param_1[0x1e] = 1;
  }
  else {
    param_1[0x1e] = cVar1 + -1;
  }
  FUN_089165dc(&DAT_089f22e0,3);
  param_1[0x33] = param_1[0x1e];
LAB_08823408:
  if ((uVar3 & 0xc000) != 0) {
    FUN_089165dc(&DAT_089f22e0,0);
    bVar2 = param_1[0x1e];
    param_1[0x1d] = bVar2 + 1;
    if (bVar2 == 0) {
      param_1[0x1e] = 2;
      param_1[0x33] = 2;
    }
    else if (bVar2 < 2) {
      if (DAT_08a3237c == '\0') {
        param_1[0x1f] = 1;
      }
      else {
        param_1[0x1f] = 0;
      }
      param_1[0x33] = 4;
    }
  }
  return;
}

