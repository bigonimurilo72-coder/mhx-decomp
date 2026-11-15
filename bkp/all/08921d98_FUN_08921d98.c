// FUN_08921d98 @ 08921d98 (size 272)

void FUN_08921d98(undefined1 *param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((*(uint *)(param_1 + 8) & 0x10) != 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffffffef;
    FUN_08922670(&DAT_08a324a8,FUN_08921a18);
  }
  if (*(short *)(param_1 + 0x14) == 0) {
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 2;
  }
  else {
    *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + -1;
  }
  iVar1 = FUN_08921ad8(param_1);
  if (iVar1 == 0) {
    if ((*(uint *)(param_1 + 8) & 4) == 0) {
      *param_1 = 2;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
    }
    else {
      *(undefined2 *)(param_1 + 0x12) = 0;
    }
  }
  if ((*(uint *)(param_1 + 8) & 4) == 0) {
    uVar2 = ((int)*(short *)(param_1 + 0x14) << 8) / (int)*(short *)(param_1 + 0x16);
  }
  else {
    uVar2 = 0xff - ((int)*(short *)(param_1 + 0x14) << 8) / (int)*(short *)(param_1 + 0x16);
  }
  FUN_08921f18(param_1,*(uint *)(param_1 + 0xc) & 0xffffff,uVar2 & 0xff,
               *(undefined2 *)(param_1 + 0x10),0x1a,*(ushort *)(param_1 + 0x12) & 0xff);
  return;
}

