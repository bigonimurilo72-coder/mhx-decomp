// FUN_0895d1b8 @ 0895d1b8 (size 236)

byte * FUN_0895d1b8(byte *param_1,byte param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  
  uVar1 = 0;
  pbVar3 = param_1;
  do {
    uVar1 = uVar1 + 1;
    if ((*pbVar3 & 7) == 0) {
      FUN_0898c634(pbVar3,0,0x60);
      *pbVar3 = *pbVar3 & 0xf8 | param_2 & 7;
      *(int *)(pbVar3 + 4) = param_3 << 0x18;
      iVar2 = *(int *)(param_1 + 0xc00);
      *(int *)(param_1 + 0xc00) = iVar2 + 1;
      *(byte **)(param_1 + iVar2 * 4 + 0xc04) = pbVar3;
      return pbVar3;
    }
    pbVar3 = pbVar3 + 0x60;
  } while (uVar1 < 0x20);
  return (byte *)0x0;
}

