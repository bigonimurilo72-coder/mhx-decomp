// FUN_088ae16c @ 088ae16c (size 184)

void FUN_088ae16c(int param_1)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  short *psVar4;
  int iVar5;
  
  FUN_088ae4bc();
  iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar5 = param_1 + *(short *)(&DAT_089b2ba0 + iVar2);
  pcVar3 = (code *)(&PTR_FUN_089b2ba4)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b2ba2 + iVar2) != 0) {
    psVar4 = (short *)(*(int *)(pcVar3 + iVar5) + *(short *)(&DAT_089b2ba2 + iVar2) * 8);
    pcVar3 = *(code **)(psVar4 + 2);
    iVar5 = iVar5 + *psVar4;
  }
  (*pcVar3)(iVar5);
  FUN_08807100(param_1);
  if ((*(char *)(param_1 + 799) != '\0') && (uVar1 = FUN_08922efc(&DAT_08a27878), uVar1 % 3 == 0)) {
    FUN_08804544(param_1,0x300d0);
  }
  return;
}

