// FUN_0892c970 @ 0892c970 (size 260)

void FUN_0892c970(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  short *psVar4;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar2 = param_1 + *(short *)(&DAT_089ba670 + iVar1);
  pcVar3 = (code *)(&PTR_FUN_089ba674)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089ba672 + iVar1) != 0) {
    psVar4 = (short *)(*(int *)(pcVar3 + iVar2) + *(short *)(&DAT_089ba672 + iVar1) * 8);
    pcVar3 = *(code **)(psVar4 + 2);
    iVar2 = iVar2 + *psVar4;
  }
  (*pcVar3)(iVar2);
  iVar1 = FUN_088041e8(0x42200000,param_1);
  iVar2 = *(int *)(param_1 + 0x70);
  if (iVar1 == 0) {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
    if ((iVar2 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar2 + 8))) {
      *(ushort *)(iVar2 + 0x324) = *(ushort *)(iVar2 + 0x324) | 1;
    }
    *(undefined1 *)(param_1 + 0x6c) = 1;
    FUN_088073cc(param_1);
    FUN_08807100(param_1);
  }
  else {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) & 0xfffe;
    if ((iVar2 != 0) && (*(int *)(param_1 + 0x74) == *(int *)(iVar2 + 8))) {
      *(ushort *)(iVar2 + 0x324) = *(ushort *)(iVar2 + 0x324) & 0xfffe;
    }
    *(undefined1 *)(param_1 + 0x6c) = 0;
  }
  return;
}

