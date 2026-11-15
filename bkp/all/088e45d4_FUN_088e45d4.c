// FUN_088e45d4 @ 088e45d4 (size 224)

void FUN_088e45d4(int param_1)

{
  byte bVar1;
  int iVar2;
  short *psVar3;
  int iVar4;
  code *pcVar5;
  
  FUN_08807100();
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_08946228();
  }
  if (*(int *)(param_1 + 0x74) == 0) {
    iVar2 = *(int *)(param_1 + 0x78);
  }
  else {
    FUN_08946228();
    iVar2 = *(int *)(param_1 + 0x78);
  }
  if (iVar2 == 0) {
    bVar1 = *(byte *)(param_1 + 0x25);
  }
  else {
    FUN_08946228();
    bVar1 = *(byte *)(param_1 + 0x25);
  }
  iVar2 = (uint)bVar1 * 8;
  iVar4 = param_1 + *(short *)(&DAT_089b47a4 + iVar2);
  pcVar5 = (code *)(&PTR_FUN_089b47a8)[(uint)bVar1 * 2];
  if (*(short *)(&DAT_089b47a6 + iVar2) != 0) {
    psVar3 = (short *)(*(int *)(pcVar5 + iVar4) + *(short *)(&DAT_089b47a6 + iVar2) * 8);
    pcVar5 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar5)(iVar4);
  iVar2 = *(int *)(*(int *)(param_1 + 0xc4) + 0x80) + 0x460;
  FUN_08927d68(iVar2,iVar2,(short)((int)(uint)*(ushort *)(param_1 + 0x98) >> 4));
  FUN_088e38f0(param_1);
  return;
}

