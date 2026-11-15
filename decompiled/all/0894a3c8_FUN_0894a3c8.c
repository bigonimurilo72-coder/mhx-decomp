// FUN_0894a3c8 @ 0894a3c8 (size 256)

void FUN_0894a3c8(int param_1)

{
  int iVar1;
  
  FUN_08804000();
  FUN_088040d8(param_1);
  FUN_08804040(param_1);
  iVar1 = (uint)*(byte *)(param_1 + 0x6b) * 6;
  *(short *)(param_1 + 0x60) =
       (short)(int)((float)*(ushort *)(param_1 + 0x60) +
                   (float)(int)*(short *)(&DAT_089bc014 + iVar1) * DAT_089ef680);
  *(short *)(param_1 + 0x62) =
       (short)(int)((float)*(ushort *)(param_1 + 0x62) +
                   (float)(int)*(short *)(&DAT_089bc016 + iVar1) * DAT_089ef680);
  *(short *)(param_1 + 100) =
       (short)(int)((float)*(ushort *)(param_1 + 100) +
                   (float)(int)*(short *)(&DAT_089bc018 + iVar1) * DAT_089ef680);
  iVar1 = FUN_088041e8(0x41a00000,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

