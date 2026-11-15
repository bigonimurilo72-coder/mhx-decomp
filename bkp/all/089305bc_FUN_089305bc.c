// FUN_089305bc @ 089305bc (size 236)

void FUN_089305bc(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  short *psVar4;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar2 = param_1 + *(short *)(&DAT_089ba9f8 + iVar1);
  pcVar3 = (code *)(&PTR_FUN_089ba9fc)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089ba9fa + iVar1) != 0) {
    psVar4 = (short *)(*(int *)(pcVar3 + iVar2) + *(short *)(&DAT_089ba9fa + iVar1) * 8);
    pcVar3 = *(code **)(psVar4 + 2);
    iVar2 = iVar2 + *psVar4;
  }
  (*pcVar3)(iVar2);
  iVar1 = FUN_088041e8(0x41700000,param_1);
  if (iVar1 == 0) {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 4;
    *(undefined1 *)(param_1 + 0x6c) = 1;
  }
  else {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) & 0xfffe;
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) & 0xfffb;
    *(undefined1 *)(param_1 + 0x6c) = 0;
  }
  if ((*(int *)(param_1 + 0x70) == 0) ||
     (*(int *)(param_1 + 0x74) != *(int *)(*(int *)(param_1 + 0x70) + 8))) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

