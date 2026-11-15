// FUN_0887f470 @ 0887f470 (size 204)

void FUN_0887f470(int param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  code *pcVar4;
  float fVar5;
  
  if (*(char *)(param_1 + 0x25) == '\0') {
    if (*(float *)(param_1 + 0x74) <= -360.0) {
      fVar5 = 0.0;
    }
    else {
      fVar5 = (*(float *)(param_1 + 0x74) - DAT_089ef680 * 12.0) * DAT_089ef680;
    }
    *(float *)(param_1 + 0x74) = fVar5;
  }
  FUN_08805838(param_1,1);
  iVar1 = (uint)*(byte *)(param_1 + 0x24) * 8;
  iVar3 = param_1 + *(short *)(&DAT_089b1d48 + iVar1);
  pcVar4 = (code *)(&PTR_FUN_089b1d4c)[(uint)*(byte *)(param_1 + 0x24) * 2];
  if (*(short *)(&DAT_089b1d4a + iVar1) != 0) {
    psVar2 = (short *)(*(int *)(pcVar4 + iVar3) + *(short *)(&DAT_089b1d4a + iVar1) * 8);
    pcVar4 = *(code **)(psVar2 + 2);
    iVar3 = iVar3 + *psVar2;
  }
  (*pcVar4)(iVar3);
  return;
}

