// FUN_08878588 @ 08878588 (size 556)

void FUN_08878588(int param_1)

{
  byte bVar1;
  short sVar2;
  short sVar3;
  bool bVar4;
  int iVar5;
  ushort uVar6;
  short *psVar7;
  code *pcVar8;
  undefined4 uVar9;
  float fVar10;
  
  if ((*(char *)(param_1 + 0x31e) != '\0') && (*(char *)(param_1 + 0x25) == '\0')) {
    *(undefined4 *)(param_1 + 0x90) = 1;
    *(uint *)(param_1 + 0x88) = (uint)*(ushort *)(param_1 + 0xdc);
    *(uint *)(param_1 + 0x8c) = (uint)*(byte *)(param_1 + 0xda);
    *(undefined1 *)(param_1 + 0xe4) = 5;
    FUN_0880701c(param_1,10,1,0x10);
  }
  if (*(int *)(param_1 + 0x90) == 0) {
    *(undefined4 *)(param_1 + 0x90) = 0;
LAB_08878630:
    fVar10 = *(float *)(param_1 + 0x18);
  }
  else {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,*(uint *)(param_1 + 0x88) & 0xffff,*(uint *)(param_1 + 0x8c) & 0xff,0x10)
      ;
      *(undefined4 *)(param_1 + 0x90) = 0;
      goto LAB_08878630;
    }
    fVar10 = *(float *)(param_1 + 0x18);
  }
  if (fVar10 < 2.1474836e+09) {
    bVar4 = (int)fVar10 == 0;
  }
  else {
    bVar4 = (int)(fVar10 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar4) {
    uVar9 = FUN_088044dc(param_1);
    iVar5 = FUN_088041e8(uVar9,param_1);
    if (iVar5 == 0) {
      if (*(int *)(param_1 + 0x94) != 0) {
        FUN_08804544(param_1,0x10029);
      }
      bVar1 = *(byte *)(param_1 + 0x25);
    }
    else {
      bVar1 = *(byte *)(param_1 + 0x25);
    }
    iVar5 = (uint)bVar1 * 8;
    *(undefined4 *)(param_1 + 0x18) = 0x41000000;
    sVar2 = *(short *)(&DAT_089b1a88 + iVar5);
    sVar3 = *(short *)(&DAT_089b1a8a + iVar5);
    pcVar8 = (code *)(&PTR_FUN_089b1a8c)[(uint)bVar1 * 2];
  }
  else {
    iVar5 = (uint)*(byte *)(param_1 + 0x25) * 8;
    *(float *)(param_1 + 0x18) = fVar10 - DAT_089ef680;
    sVar2 = *(short *)(&DAT_089b1a88 + iVar5);
    sVar3 = *(short *)(&DAT_089b1a8a + iVar5);
    pcVar8 = (code *)(&PTR_FUN_089b1a8c)[(uint)*(byte *)(param_1 + 0x25) * 2];
  }
  iVar5 = param_1 + sVar2;
  if (sVar3 != 0) {
    psVar7 = (short *)(*(int *)(pcVar8 + iVar5) + sVar3 * 8);
    pcVar8 = *(code **)(psVar7 + 2);
    iVar5 = iVar5 + *psVar7;
  }
  (*pcVar8)(iVar5);
  if (*(char *)(param_1 + 0x25) == '\x03') {
    uVar6 = *(ushort *)(param_1 + 0x2c4);
  }
  else {
    iVar5 = FUN_088407f8(DAT_08a27a00);
    if (iVar5 != 0) {
      *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
      goto LAB_08878770;
    }
    uVar6 = *(ushort *)(param_1 + 0x2c4);
  }
  *(ushort *)(param_1 + 0x2c4) = uVar6 | 1;
LAB_08878770:
  FUN_08807100(param_1);
  FUN_08804060(param_1);
  iVar5 = FUN_088041e8(0x42200000,param_1);
  if (iVar5 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

