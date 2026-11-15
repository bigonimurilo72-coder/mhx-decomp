// FUN_088ae9f8 @ 088ae9f8 (size 212)

void FUN_088ae9f8(int param_1)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  short *psVar4;
  int iVar5;
  
  iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar5 = param_1 + *(short *)(&DAT_089b2c38 + iVar2);
  pcVar3 = (code *)(&PTR_FUN_089b2c3c)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b2c3a + iVar2) != 0) {
    psVar4 = (short *)(*(int *)(pcVar3 + iVar5) + *(short *)(&DAT_089b2c3a + iVar2) * 8);
    pcVar3 = *(code **)(psVar4 + 2);
    iVar5 = iVar5 + *psVar4;
  }
  (*pcVar3)(iVar5);
  FUN_08807100(param_1);
  *(undefined4 *)(param_1 + 0x120) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x34);
  FUN_088073cc(param_1);
  if ((*(char *)(param_1 + 799) != '\0') && (uVar1 = FUN_08922efc(&DAT_08a27878), uVar1 % 3 == 0)) {
    FUN_08804544(param_1,0x300d0);
  }
  return;
}

