// FUN_088fc604 @ 088fc604 (size 272)

void FUN_088fc604(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  short *psVar4;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar2 = param_1 + *(short *)(&DAT_089b5048 + iVar1);
  pcVar3 = *(code **)(&DAT_089b504c + iVar1);
  if (*(short *)(&DAT_089b504a + iVar1) != 0) {
    psVar4 = (short *)(*(int *)(pcVar3 + iVar2) + *(short *)(&DAT_089b504a + iVar1) * 8);
    pcVar3 = *(code **)(psVar4 + 2);
    iVar2 = iVar2 + *psVar4;
  }
  (*pcVar3)(iVar2);
  FUN_08807100(param_1);
  FUN_088f6130(param_1);
  iVar1 = *(int *)(*(int *)(param_1 + 0xc4) + 0x80);
  *(float *)(iVar1 + 0x110) = *(float *)(iVar1 + 0x110) + *(float *)(param_1 + 0x98);
  *(float *)(iVar1 + 0x114) = *(float *)(iVar1 + 0x114) + *(float *)(param_1 + 0x9c);
  *(float *)(iVar1 + 0x118) = *(float *)(iVar1 + 0x118) + *(float *)(param_1 + 0xa0);
  FUN_0880dca0(*(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c),
               *(undefined4 *)(param_1 + 0xa0),param_1,param_1 + 0x2c4);
  iVar1 = *(int *)(param_1 + 0x70);
  if (((iVar1 == 0) || (*(int *)(param_1 + 0x74) != *(int *)(iVar1 + 8))) ||
     (*(short *)(iVar1 + 0x314) == 0)) {
    *(undefined1 *)(param_1 + 0x24) = 2;
    *(undefined1 *)(param_1 + 0x25) = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
  }
  return;
}

