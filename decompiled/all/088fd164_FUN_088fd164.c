// FUN_088fd164 @ 088fd164 (size 252)

void FUN_088fd164(int param_1)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  short *psVar4;
  int iVar5;
  
  iVar2 = (uint)*(byte *)(param_1 + 0x27) * 8;
  iVar5 = param_1 + *(short *)(&DAT_089b5078 + iVar2);
  pcVar3 = (code *)(&PTR_FUN_089b507c)[(uint)*(byte *)(param_1 + 0x27) * 2];
  if (*(short *)(&DAT_089b507a + iVar2) != 0) {
    psVar4 = (short *)(*(int *)(pcVar3 + iVar5) + *(short *)(&DAT_089b507a + iVar2) * 8);
    pcVar3 = *(code **)(psVar4 + 2);
    iVar5 = iVar5 + *psVar4;
  }
  (*pcVar3)(iVar5);
  if (*(int *)(param_1 + 0x88) == 0) {
    uVar1 = FUN_08922efc(&DAT_08a27878);
    if (((uVar1 & 0xf) == 0) && (*(char *)(param_1 + 0x27) != '\x04')) {
      FUN_0880701c(param_1,1,1,0x10);
      *(undefined4 *)(param_1 + 0x88) = 1;
      FUN_08804544(param_1,0x3001c);
    }
  }
  else if (*(char *)(param_1 + 0xdb) != '\0') {
    FUN_0880701c(param_1,0,1,0x10);
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  return;
}

