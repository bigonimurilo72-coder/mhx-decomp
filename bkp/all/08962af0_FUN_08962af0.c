// FUN_08962af0 @ 08962af0 (size 444)

void FUN_08962af0(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  float *pfVar5;
  char *pcVar6;
  undefined1 *puVar7;
  float fVar8;
  
  pfVar5 = *(float **)(param_1 + 0x74);
  puVar7 = *(undefined1 **)(param_1 + 0x6c);
  uVar3 = *(uint *)(param_1 + 0x80);
  pcVar6 = *(char **)(param_1 + 0x70);
  uVar2 = uVar3 + (uint)*(ushort *)(param_1 + 0x6a) * 0xe0;
  do {
    *(undefined1 *)(uVar3 + 0xc4) = 1;
    *(undefined2 *)(uVar3 + 0xc6) = 0;
    uVar1 = *puVar7;
    *(undefined4 *)(uVar3 + 0xd0) = 0;
    *(undefined1 *)(uVar3 + 0xc5) = uVar1;
    *(undefined4 *)(uVar3 + 0xcc) = 0;
    *(undefined4 *)(uVar3 + 200) = 0;
    FUN_089267d8(uVar3);
    iVar4 = uVar3 + 0x40;
    *(float *)(uVar3 + 0x30) = *pfVar5;
    *(float *)(uVar3 + 0x34) = pfVar5[1];
    fVar8 = pfVar5[2];
    *(undefined4 *)(uVar3 + 0x3c) = 0x3f800000;
    *(float *)(uVar3 + 0x38) = fVar8;
    FUN_089267d8(iVar4);
    *(float *)(uVar3 + 0x70) = -*pfVar5;
    *(float *)(uVar3 + 0x74) = -pfVar5[1];
    *(float *)(uVar3 + 0x78) = -pfVar5[2];
    *(float *)(uVar3 + 0x7c) = -pfVar5[3];
    *(undefined4 *)(uVar3 + 0x7c) = 0x3f800000;
    if (*pcVar6 == '\b') {
      FUN_089267d8(iVar4);
      *(undefined **)(uVar3 + 0xc0) = &DAT_089f22a0;
    }
    else if (*(byte *)(uVar3 + 0xc5) == 0xff) {
      *(int *)(uVar3 + 0xc0) = param_1 + 0x10;
    }
    else {
      FUN_089266d4(iVar4,*(int *)(param_1 + 0x80) + (uint)*(byte *)(uVar3 + 0xc5) * 0xe0 + 0x40,
                   iVar4);
      *(uint *)(uVar3 + 0xc0) = *(int *)(param_1 + 0x90) + (uint)*(byte *)(uVar3 + 0xc5) * 0x40;
    }
    uVar3 = uVar3 + 0xe0;
    puVar7 = puVar7 + 1;
    pcVar6 = pcVar6 + 1;
    pfVar5 = pfVar5 + 4;
  } while (uVar3 < uVar2);
  return;
}

