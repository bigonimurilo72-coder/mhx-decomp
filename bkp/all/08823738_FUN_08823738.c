// FUN_08823738 @ 08823738 (size 276)

void FUN_08823738(int param_1)

{
  char cVar1;
  uint uVar2;
  
  uVar2 = DAT_08a32130;
  if ((DAT_08a32130 & 0x3000) != 0) {
    *(undefined1 *)(param_1 + 0x1d) = 0;
    *(undefined1 *)(param_1 + 0x1e) = 1;
    FUN_089165dc(&DAT_089f22e0,1);
    *(undefined1 *)(param_1 + 0x33) = 1;
    return;
  }
  if ((DAT_08a32138 & 0x80020) == 0) {
    if ((DAT_08a32138 & 0x200080) == 0) goto LAB_088237f4;
    cVar1 = *(char *)(param_1 + 0x1f);
  }
  else {
    cVar1 = *(char *)(param_1 + 0x1f);
  }
  if (cVar1 == '\0') {
    *(undefined1 *)(param_1 + 0x1f) = 1;
  }
  else {
    *(char *)(param_1 + 0x1f) = cVar1 + -1;
  }
  FUN_089165dc(&DAT_089f22e0,3);
LAB_088237f4:
  if ((uVar2 & 0xc000) != 0) {
    DAT_08a3237c = *(char *)(param_1 + 0x1f) == '\0';
    *(undefined1 *)(param_1 + 0x1d) = 0;
    *(undefined1 *)(param_1 + 0x1e) = 1;
    FUN_089165dc(&DAT_089f22e0,0);
    *(undefined1 *)(param_1 + 0x33) = 1;
  }
  return;
}

