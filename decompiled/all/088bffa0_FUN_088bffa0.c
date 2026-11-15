// FUN_088bffa0 @ 088bffa0 (size 172)

void FUN_088bffa0(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x7f) == '\0') {
    if (*(short *)(param_1 + 0x72) == -1) {
      FUN_08804544(param_1,0x300c3);
      *(undefined2 *)(param_1 + 0x72) = 0;
      iVar1 = FUN_088052c8(0x140);
      iVar2 = 0;
      if (iVar1 != 0) {
        FUN_088074ac(iVar1);
        *(undefined **)(iVar1 + 0xb0) = &DAT_089cd6e8;
        iVar2 = iVar1;
      }
      if (iVar2 != 0) {
        *(undefined1 *)(iVar2 + 0x6b) = 0;
        *(int *)(iVar2 + 0x70) = param_1;
        *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)(param_1 + 8);
      }
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x72) = 0x3c;
  }
  return;
}

