// FUN_088e3f20 @ 088e3f20 (size 168)

void FUN_088e3f20(int param_1)

{
  ushort uVar1;
  
  if (*(char *)(param_1 + 0x26) == '\0') {
    uVar1 = *(ushort *)(param_1 + 100);
    if (uVar1 == 0) {
      *(undefined1 *)(param_1 + 0x26) = 1;
    }
    else if ((uVar1 & 0x8000) == 0) {
      *(ushort *)(param_1 + 100) = uVar1 - 0x80;
      if (*(short *)(param_1 + 100) < 0) {
        *(undefined2 *)(param_1 + 100) = 0;
        *(undefined1 *)(param_1 + 0x26) = 1;
      }
    }
    else {
      *(ushort *)(param_1 + 100) = uVar1 + 0x80;
      if (0 < *(short *)(param_1 + 100)) {
        *(undefined2 *)(param_1 + 100) = 0;
        *(undefined1 *)(param_1 + 0x26) = 1;
      }
    }
  }
  FUN_08804020(param_1);
  *(short *)(param_1 + 0x62) = *(short *)(param_1 + 0x62) + 0x100;
  return;
}

