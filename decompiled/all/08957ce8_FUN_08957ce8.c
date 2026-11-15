// FUN_08957ce8 @ 08957ce8 (size 424)

void FUN_08957ce8(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  float fVar7;
  undefined4 uVar8;
  
  uVar1 = FUN_0881861c(&DAT_089f2a00,0xd,0xffffffff);
  if (1 < uVar1) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  puVar5 = &DAT_089c8790;
  puVar3 = &DAT_089c8794;
  uVar1 = 0;
  do {
    iVar2 = FUN_0880abc0(0x380);
    iVar4 = 0;
    if (iVar2 != 0) {
      FUN_0880ad38(iVar2);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089ce5c0;
      iVar4 = iVar2;
    }
    if (iVar4 != 0) {
      *(undefined1 *)(iVar4 + 0x68) = 3;
      *(undefined1 *)(iVar4 + 0x69) = 0xc;
      *(undefined1 *)(iVar4 + 0x6a) = 0;
      *(undefined1 *)(iVar4 + 0x6b) = *puVar5;
      uVar6 = puVar3[1];
      uVar8 = puVar3[2];
      *(undefined4 *)(iVar4 + 0x2c) = *puVar3;
      *(undefined4 *)(iVar4 + 0x30) = uVar6;
      *(undefined4 *)(iVar4 + 0x34) = uVar8;
      if ((*(byte *)(iVar4 + 0x6b) & 0x40) == 0) {
        fVar7 = *(float *)(puVar5 + 8);
      }
      else {
        *(float *)(iVar4 + 0x30) = *(float *)(iVar4 + 0x30) + 80.0;
        fVar7 = *(float *)(puVar5 + 8);
      }
      *(float *)(iVar4 + 0x70) = fVar7 + 80.0;
      *(undefined4 *)(iVar4 + 0x74) = *(undefined4 *)(puVar5 + 8);
    }
    uVar1 = uVar1 + 1;
    puVar5 = puVar5 + 0x10;
    puVar3 = puVar3 + 4;
  } while (uVar1 < 0xb);
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

