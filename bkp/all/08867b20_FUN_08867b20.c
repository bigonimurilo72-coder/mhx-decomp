// FUN_08867b20 @ 08867b20 (size 188)

void FUN_08867b20(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  FUN_0880d178(param_1,param_1 + 0x14c,(int)*(short *)(param_1 + 0x66),param_1 + 0x2c,0xfffffffd,1,
               0xfffffffe,2);
  iVar1 = (uint)*(byte *)(param_1 + 0x26) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b1458 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089b145c)[(uint)*(byte *)(param_1 + 0x26) * 2];
  if (*(short *)(&DAT_089b145a + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089b145a + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  FUN_08807100(param_1);
  if (*(short *)(param_1 + 0x14e) != 0) {
    *(undefined2 *)(param_1 + 0x314) = 0;
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  return;
}

