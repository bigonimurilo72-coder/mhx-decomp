// FUN_08883100 @ 08883100 (size 380)

void FUN_08883100(int param_1)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  short *psVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  
  FUN_08807100();
  if (*(int *)(param_1 + 0x78) == 0) {
    iVar2 = *(int *)(param_1 + 0xc4);
  }
  else {
    if (*(int *)(param_1 + 0x7c) == *(int *)(*(int *)(param_1 + 0x78) + 8)) {
      iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
      iVar5 = param_1 + *(short *)(&DAT_089b1e90 + iVar2);
      pcVar3 = (code *)(&PTR_LAB_089b1e94)[(uint)*(byte *)(param_1 + 0x25) * 2];
      if (*(short *)(&DAT_089b1e92 + iVar2) != 0) {
        psVar4 = (short *)(*(int *)(pcVar3 + iVar5) + *(short *)(&DAT_089b1e92 + iVar2) * 8);
        pcVar3 = *(code **)(psVar4 + 2);
        iVar5 = iVar5 + *psVar4;
      }
      (*pcVar3)(iVar5);
      uVar6 = FUN_088044dc(param_1);
      iVar2 = FUN_088041e8(uVar6,param_1);
      fVar7 = *(float *)(param_1 + 0x1c);
      if (iVar2 != 0) {
        *(undefined1 *)(param_1 + 0x24) = 3;
      }
      if (fVar7 < 2.1474836e+09) {
        bVar1 = (int)fVar7 == 0;
      }
      else {
        bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
      }
      if (bVar1) {
        FUN_08804544(param_1,0x10029);
        *(undefined4 *)(param_1 + 0x1c) = 0x41000000;
      }
      else {
        *(float *)(param_1 + 0x1c) = fVar7 - DAT_089ef680;
      }
      return;
    }
    iVar2 = *(int *)(param_1 + 0xc4);
  }
  *(float *)(*(int *)(iVar2 + 0x80) + 500) =
       *(float *)(*(int *)(iVar2 + 0x80) + 500) + *(float *)(param_1 + 0x90);
  *(undefined1 *)(param_1 + 0x24) = 2;
  *(undefined1 *)(param_1 + 0x25) = 1;
  *(undefined1 *)(param_1 + 0x26) = 0;
  return;
}

