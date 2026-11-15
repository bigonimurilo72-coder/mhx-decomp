// FUN_088381ec @ 088381ec (size 328)

void FUN_088381ec(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  FUN_08841b8c();
  iVar1 = FUN_08840af0(param_1);
  if (iVar1 == 0) {
    iVar1 = (uint)*(byte *)(param_1 + 0x24) * 8;
    iVar4 = param_1 + *(short *)(&DAT_089af280 + iVar1);
    pcVar2 = (code *)(&PTR_FUN_089af284)[(uint)*(byte *)(param_1 + 0x24) * 2];
    if (*(short *)(&DAT_089af282 + iVar1) != 0) {
      psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089af282 + iVar1) * 8);
      pcVar2 = *(code **)(psVar3 + 2);
      iVar4 = iVar4 + *psVar3;
    }
    (*pcVar2)(iVar4);
    FUN_0883ece8(param_1);
    if (*(char *)(param_1 + 0x3a6) == '\0') {
      FUN_0880dbfc(0x40a00000,0x41880000,0x40000000,0,0,0,param_1,param_1 + 0x2c4);
    }
    else {
      FUN_0880dbfc(0x40e00000,0x41480000,0x40000000,0,0,0,param_1,param_1 + 0x2c4);
    }
  }
  FUN_0883dc68(param_1);
  (**(code **)(*(int *)(param_1 + 0xb0) + 0x44))
            (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 0x40));
  FUN_08840b00(param_1);
  return;
}

