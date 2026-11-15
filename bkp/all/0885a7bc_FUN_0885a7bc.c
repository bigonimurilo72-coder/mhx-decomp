// FUN_0885a7bc @ 0885a7bc (size 352)

void FUN_0885a7bc(int param_1)

{
  bool bVar1;
  int iVar2;
  code *pcVar3;
  short *psVar4;
  int iVar5;
  undefined4 uVar6;
  float fVar7;
  
  iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar5 = param_1 + *(short *)(&DAT_089b0ab0 + iVar2);
  pcVar3 = (code *)(&PTR_FUN_089b0ab4)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089b0ab2 + iVar2) != 0) {
    psVar4 = (short *)(*(int *)(pcVar3 + iVar5) + *(short *)(&DAT_089b0ab2 + iVar2) * 8);
    pcVar3 = *(code **)(psVar4 + 2);
    iVar5 = iVar5 + *psVar4;
  }
  (*pcVar3)(iVar5);
  if (0.0 < *(float *)(param_1 + 0x44)) {
    *(undefined2 *)(param_1 + 0x66) = 0x4000;
  }
  else {
    *(undefined2 *)(param_1 + 0x66) = 0xc000;
  }
  FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
  FUN_08807100(param_1);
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

