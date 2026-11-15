// FUN_089592d8 @ 089592d8 (size 484)

void FUN_089592d8(int param_1)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  code *pcVar6;
  
  if (*(float *)(&DAT_089c89a0 + (uint)*(byte *)(param_1 + 0x6a) * 4) <=
      *(float *)(DAT_08a27a00 + 0x2c)) {
    if ((*(byte *)(param_1 + 0x6a) == 3) && ((DAT_08a27858 & 0x20) != 0)) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      if (param_1 != 0) {
        (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                  (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
      }
    }
    else {
      FUN_08818854(&DAT_089f2a00);
      FUN_088188d0(&DAT_089f2a00);
      FUN_089594bc(param_1);
      iVar3 = FUN_08804c48(0xb4);
      iVar4 = 0;
      if (iVar3 != 0) {
        FUN_088046b8(iVar3);
        *(undefined **)(iVar3 + 0xb0) = &DAT_089cf0c8;
        iVar4 = iVar3;
      }
      if (iVar4 == 0) {
        DAT_08a27858 = DAT_08a27858 | 2;
        iVar4 = (uint)*(byte *)(param_1 + 0x6a) * 8;
        sVar1 = *(short *)(&DAT_089c89c8 + iVar4);
        sVar2 = *(short *)(&DAT_089c89ca + iVar4);
        pcVar6 = (code *)(&PTR_FUN_089c89cc)[(uint)*(byte *)(param_1 + 0x6a) * 2];
      }
      else {
        *(undefined1 *)(iVar4 + 0x6a) = 1;
        iVar4 = (uint)*(byte *)(param_1 + 0x6a) * 8;
        sVar1 = *(short *)(&DAT_089c89c8 + iVar4);
        sVar2 = *(short *)(&DAT_089c89ca + iVar4);
        pcVar6 = (code *)(&PTR_FUN_089c89cc)[(uint)*(byte *)(param_1 + 0x6a) * 2];
      }
      iVar4 = param_1 + sVar1;
      if (sVar2 != 0) {
        psVar5 = (short *)(*(int *)(pcVar6 + iVar4) + sVar2 * 8);
        pcVar6 = *(code **)(psVar5 + 2);
        iVar4 = iVar4 + *psVar5;
      }
      (*pcVar6)(iVar4);
      FUN_0883fe28(*(undefined4 *)(&DAT_089c89b4 + (uint)*(byte *)(param_1 + 0x6a) * 4),DAT_08a27a00
                   ,0x4000);
      *(undefined4 *)(param_1 + 0x20) = 0;
      if (param_1 != 0) {
        (**(code **)(*(int *)(param_1 + 0xb0) + 0xc))
                  (param_1 + *(short *)(*(int *)(param_1 + 0xb0) + 8),3);
      }
    }
  }
  return;
}

