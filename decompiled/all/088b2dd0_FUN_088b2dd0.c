// FUN_088b2dd0 @ 088b2dd0 (size 160)

void FUN_088b2dd0(int param_1)

{
  bool bVar1;
  float fVar2;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    FUN_08804060(param_1);
    fVar2 = *(float *)(*(int *)(param_1 + 0xcc) + 0x18);
    if (fVar2 < 2.1474836e+09) {
      bVar1 = (int)fVar2 == 0;
    }
    else {
      bVar1 = (int)(fVar2 - 2.1474836e+09) == -0x80000000;
    }
    if (bVar1) {
      *(undefined1 *)(param_1 + 0x24) = 2;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x25) = 0;
    }
  }
  return;
}

