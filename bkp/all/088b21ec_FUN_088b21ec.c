// FUN_088b21ec @ 088b21ec (size 200)

void FUN_088b21ec(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  FUN_088b6f9c();
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b2cf0 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089b2cf4)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b2cf2 + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089b2cf2 + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  iVar1 = FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),0x1e);
  FUN_0880dbc0(0x41000000,*(float *)(iVar1 + 0x30) - *(float *)(param_1 + 0x2c),
               (*(float *)(iVar1 + 0x34) - *(float *)(param_1 + 0x30)) + 5.0,
               *(float *)(iVar1 + 0x38) - *(float *)(param_1 + 0x34),param_1,param_1 + 0x2c4);
  return;
}

