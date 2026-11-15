// FUN_088f99a8 @ 088f99a8 (size 264)

void FUN_088f99a8(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  FUN_088f64c0();
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b5018 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089b501c)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b501a + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089b501a + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  FUN_08807100(param_1);
  FUN_088f6130(param_1);
  iVar1 = *(int *)(*(int *)(param_1 + 0xc4) + 0x80);
  if (*(char *)(param_1 + 0x25) == '\0') {
    FUN_08927dc0(iVar1 + 0xe0,iVar1 + 0xe0,(short)((int)(uint)*(ushort *)(param_1 + 0xa4) >> 4));
  }
  *(float *)(iVar1 + 0x110) = *(float *)(iVar1 + 0x110) + *(float *)(param_1 + 0x98);
  *(float *)(iVar1 + 0x114) = *(float *)(iVar1 + 0x114) + *(float *)(param_1 + 0x9c);
  *(float *)(iVar1 + 0x118) = *(float *)(iVar1 + 0x118) + *(float *)(param_1 + 0xa0);
  FUN_0880dca0(*(undefined4 *)(param_1 + 0x98),*(undefined4 *)(param_1 + 0x9c),
               *(undefined4 *)(param_1 + 0xa0),param_1,param_1 + 0x2c4);
  return;
}

