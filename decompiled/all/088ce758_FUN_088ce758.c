// FUN_088ce758 @ 088ce758 (size 352)

void FUN_088ce758(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  code *pcVar5;
  float fVar6;
  
  if (*(char *)(param_1 + 0x25) != '\0') {
    FUN_088cede0(param_1);
  }
  fVar6 = *(float *)(param_1 + 0x18);
  if (fVar6 < 2.1474836e+09) {
    bVar1 = (int)fVar6 == 0;
  }
  else {
    bVar1 = (int)(fVar6 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    if (*(int *)(param_1 + 0x98) != 0) {
      FUN_08804544(param_1,0x10068);
    }
    *(undefined4 *)(param_1 + 0x18) = 0x41000000;
  }
  else {
    *(float *)(param_1 + 0x18) = fVar6 - DAT_089ef680;
  }
  FUN_08807100(param_1);
  if (*(char *)(param_1 + 0x31e) != '\0') {
    FUN_088cdb70(param_1);
    if (*(int *)(param_1 + 0xa4) != 0) {
      *(undefined1 *)(*(int *)(param_1 + 0xa4) + 0x31e) = *(undefined1 *)(param_1 + 0x31e);
    }
  }
  iVar2 = FUN_088041e8(0x42200000,param_1);
  iVar3 = (uint)*(byte *)(param_1 + 0x25) * 8;
  *(bool *)(param_1 + 0x6c) = iVar2 == 0;
  iVar2 = param_1 + *(short *)(&DAT_089b3a10 + iVar3);
  pcVar5 = (code *)(&PTR_FUN_089b3a14)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b3a12 + iVar3) != 0) {
    psVar4 = (short *)(*(int *)(pcVar5 + iVar2) + *(short *)(&DAT_089b3a12 + iVar3) * 8);
    pcVar5 = *(code **)(psVar4 + 2);
    iVar2 = iVar2 + *psVar4;
  }
  (*pcVar5)(iVar2);
  return;
}

