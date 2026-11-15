// FUN_0883beb0 @ 0883beb0 (size 212)

undefined4 FUN_0883beb0(int param_1)

{
  int iVar1;
  uint uVar2;
  float fVar3;
  
  if ((*(char *)(param_1 + 0x326) == '\0') &&
     (*(float *)(&DAT_089af660 + (uint)*(byte *)(param_1 + 0x35a) * 4) <=
      *(float *)(param_1 + 0x32c))) {
    fVar3 = *(float *)(param_1 + 0x3c8);
    if (fVar3 < 2.1474836e+09) {
      iVar1 = (int)fVar3;
    }
    else {
      iVar1 = (int)(fVar3 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar1 == 0) {
      if (*(char *)(param_1 + 0x3d7) == '\0') {
        uVar2 = *(uint *)(param_1 + 0x368);
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x36c);
      }
      if ((uVar2 & 0x8000) != 0) {
        *(undefined *)(param_1 + 0x3d2) = (&DAT_089af74c)[*(byte *)(param_1 + 0x35a)];
        *(char *)(param_1 + 0x3d3) = *(char *)(param_1 + 0x3d7);
        *(undefined1 *)(param_1 + 0x3d1) = 1;
        return 1;
      }
    }
  }
  return 0;
}

