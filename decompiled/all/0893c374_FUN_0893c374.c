// FUN_0893c374 @ 0893c374 (size 260)

void FUN_0893c374(int param_1)

{
  int iVar1;
  
  FUN_08804000();
  FUN_088040d8(param_1);
  FUN_08804040(param_1);
  iVar1 = (*(byte *)(param_1 + 0x6b) & 0xf) * 6;
  *(short *)(param_1 + 0x60) =
       (short)(int)((float)*(ushort *)(param_1 + 0x60) +
                   (float)(int)*(short *)(&DAT_089bb868 + iVar1) * DAT_089ef680);
  *(short *)(param_1 + 0x62) =
       (short)(int)((float)*(ushort *)(param_1 + 0x62) +
                   (float)(int)*(short *)(&DAT_089bb86a + iVar1) * DAT_089ef680);
  *(short *)(param_1 + 100) =
       (short)(int)((float)*(ushort *)(param_1 + 100) +
                   (float)(int)*(short *)(&DAT_089bb86c + iVar1) * DAT_089ef680);
  iVar1 = FUN_088041e8(0x41f00000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

