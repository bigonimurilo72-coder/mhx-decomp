// FUN_0893bb84 @ 0893bb84 (size 244)

void FUN_0893bb84(int param_1)

{
  int iVar1;
  code *pcVar2;
  short *psVar3;
  int iVar4;
  
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar4 = param_1 + *(short *)(&DAT_089bb6e8 + iVar1);
  pcVar2 = (code *)(&PTR_FUN_089bb6ec)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089bb6ea + iVar1) != 0) {
    psVar3 = (short *)(*(int *)(pcVar2 + iVar4) + *(short *)(&DAT_089bb6ea + iVar1) * 8);
    pcVar2 = *(code **)(psVar3 + 2);
    iVar4 = iVar4 + *psVar3;
  }
  (*pcVar2)(iVar4);
  if (*(char *)(param_1 + 0x6a) == '\x01') {
    FUN_0880b4b4(param_1);
    iVar1 = *(int *)(param_1 + 0x74);
    *(float *)(param_1 + 0x33c) = *(float *)(param_1 + 0x33c) - 5.0;
    *(float *)(param_1 + 0x360) = *(float *)(param_1 + 0x360) - 5.0;
    if ((iVar1 != 0) && (*(int *)(param_1 + 0x88) == *(int *)(iVar1 + 8))) {
      *(undefined1 *)(param_1 + 0x31e) = *(undefined1 *)(iVar1 + 0x31e);
      *(undefined2 *)(param_1 + 0x374) = *(undefined2 *)(iVar1 + 0x354);
      if (*(char *)(iVar1 + 0x24) == '\x02') {
        *(undefined4 *)(param_1 + 0x74) = 0;
        *(undefined1 *)(param_1 + 0x31e) = 0;
        *(undefined1 *)(param_1 + 0x24) = 2;
      }
    }
  }
  return;
}

