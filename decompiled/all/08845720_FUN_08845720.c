// FUN_08845720 @ 08845720 (size 296)

void FUN_08845720(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  
  iVar2 = *(int *)(param_1 + 0xa4);
  if (iVar2 == 0) {
    uVar1 = FUN_088185c8(&DAT_089f2a00,0x60,0xffffffff);
    uVar3 = 0;
    if (uVar1 != 0) {
      iVar2 = 0;
      do {
        iVar2 = *(int *)((int)&DAT_089f2a04 + iVar2);
        fVar4 = *(float *)(param_1 + 0x2c) - *(float *)(iVar2 + 0x2c);
        fVar6 = *(float *)(param_1 + 0x30) - *(float *)(iVar2 + 0x30);
        if (SQRT(fVar4 * fVar4 + fVar6 * fVar6) < 10.0) {
          *(int *)(param_1 + 0xa4) = iVar2;
          *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(iVar2 + 8);
          *(ushort *)(iVar2 + 0x14c) = *(ushort *)(iVar2 + 0x14c) & 0xfffe;
          *(byte *)(iVar2 + 0x6b) = *(byte *)(iVar2 + 0x6b) | 1;
          uVar3 = uVar1;
        }
        uVar3 = uVar3 + 1;
        iVar2 = uVar3 * 4;
      } while (uVar3 < uVar1);
    }
    iVar2 = *(int *)(param_1 + 0xa4);
    if (iVar2 == 0) {
      return;
    }
  }
  uVar5 = *(undefined4 *)(param_1 + 0x30);
  uVar7 = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)(iVar2 + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(iVar2 + 0x30) = uVar5;
  *(undefined4 *)(iVar2 + 0x34) = uVar7;
  *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0x48) = 0;
  return;
}

