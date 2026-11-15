// FUN_088e6e5c @ 088e6e5c (size 368)

void FUN_088e6e5c(int param_1)

{
  short sVar1;
  int iVar2;
  code *pcVar3;
  short *psVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  undefined4 uVar8;
  
  iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar6 = param_1 + *(short *)(&DAT_089b48e8 + iVar2);
  pcVar3 = (code *)(&PTR_FUN_089b48ec)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b48ea + iVar2) != 0) {
    psVar4 = (short *)(*(int *)(pcVar3 + iVar6) + *(short *)(&DAT_089b48ea + iVar2) * 8);
    pcVar3 = *(code **)(psVar4 + 2);
    iVar6 = iVar6 + *psVar4;
  }
  (*pcVar3)(iVar6);
  FUN_0880e1d0(param_1);
  FUN_08807100(param_1);
  if (*(short *)(param_1 + 0xa0) == 0) {
    fVar7 = (float)FUN_08926248(param_1 + 0x2c,DAT_08a27a00 + 0x2c);
    if (5.0 < fVar7) {
      sVar1 = *(short *)(param_1 + 0xa0);
      goto LAB_088e6f34;
    }
    iVar2 = FUN_088407f8(DAT_08a27a00);
    if (iVar2 == 0) {
      *(undefined2 *)(param_1 + 0xa0) = 1;
      FUN_0883fec8(DAT_08a27a00,0x78);
      FUN_088e7174(param_1);
    }
  }
  sVar1 = *(short *)(param_1 + 0xa0);
LAB_088e6f34:
  if (sVar1 == 0) {
    fVar7 = *(float *)(param_1 + 0x14);
    if (fVar7 < 2.1474836e+09) {
      uVar5 = (uint)fVar7;
    }
    else {
      uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
    }
    if (0x59 < uVar5) {
      *(undefined1 *)(param_1 + 0x24) = 2;
    }
  }
  uVar8 = FUN_088044dc(param_1);
  iVar2 = FUN_088041e8(uVar8,param_1);
  if (iVar2 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

