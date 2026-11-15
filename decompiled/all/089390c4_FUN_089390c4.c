// FUN_089390c4 @ 089390c4 (size 520)

void FUN_089390c4(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  short *psVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 local_20;
  float local_1c;
  undefined4 local_18;
  
  iVar2 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar3 = param_1 + *(short *)(&DAT_089bb5c8 + iVar2);
  pcVar4 = (code *)(&PTR_LAB_089bb5cc)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089bb5ca + iVar2) != 0) {
    psVar5 = (short *)(*(int *)(pcVar4 + iVar3) + *(short *)(&DAT_089bb5ca + iVar2) * 8);
    pcVar4 = *(code **)(psVar5 + 2);
    iVar3 = iVar3 + *psVar5;
  }
  (*pcVar4)(iVar3);
  iVar2 = FUN_088041e8(0x41f00000,param_1);
  if (iVar2 == 0) {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 1;
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) | 4;
    *(undefined1 *)(param_1 + 0x6c) = 1;
    FUN_08807100(param_1);
  }
  else {
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) & 0xfffe;
    *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) & 0xfffb;
    *(undefined1 *)(param_1 + 0x6c) = 0;
    if ((*(byte *)(param_1 + 0x6b) & 0x80) != 0) {
      *(undefined1 *)(param_1 + 0x6c) = 1;
      FUN_08807100(param_1);
    }
  }
  local_20 = *(undefined4 *)(param_1 + 0x2c);
  local_18 = *(undefined4 *)(param_1 + 0x34);
  local_1c = *(float *)(param_1 + 0x30) - 10.0;
  FUN_0880b624(param_1,&local_20);
  if ((*(byte *)(param_1 + 0x6b) & 0x80) == 0) {
    fVar7 = *(float *)(param_1 + 0x1c);
  }
  else {
    uVar6 = FUN_088044dc(param_1);
    iVar2 = FUN_088041e8(uVar6,param_1);
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x24) = 3;
    }
    fVar7 = *(float *)(param_1 + 0x1c);
  }
  if (fVar7 < 2.1474836e+09) {
    bVar1 = (int)fVar7 == 0;
  }
  else {
    bVar1 = (int)(fVar7 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar1) {
    iVar2 = FUN_088041e8(0x41200000,param_1);
    if (iVar2 == 0) {
      FUN_08804544(param_1,0x10029);
    }
    *(undefined4 *)(param_1 + 0x1c) = 0x41000000;
  }
  else {
    *(float *)(param_1 + 0x1c) = fVar7 - DAT_089ef680;
  }
  return;
}

