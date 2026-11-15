// FUN_08845888 @ 08845888 (size 240)

void FUN_08845888(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [12];
  
  FUN_08804060();
  *(short *)(param_1 + 0x62) =
       (short)(int)((float)*(ushort *)(param_1 + 0x62) + DAT_089ef680 * 256.0);
  if (*(char *)(param_1 + 0x6a) == '\0') {
    FUN_08926514(0x41400000,*(undefined2 *)(param_1 + 0x66),auStack_20);
  }
  else {
    FUN_08926514(0x40e00000,*(undefined2 *)(param_1 + 0x66),auStack_20);
  }
  iVar1 = FUN_0880bd9c(param_1,param_1 + 0x38,auStack_20);
  if (iVar1 != 0) {
    if (*(char *)(param_1 + 0x6a) == '\0') {
      FUN_08845a34(param_1);
    }
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  uVar2 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar2,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x31d) = 0;
    *(undefined1 *)(param_1 + 0x24) = 5;
  }
  return;
}

