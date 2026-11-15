// FUN_088dc7a0 @ 088dc7a0 (size 1060)

void FUN_088dc7a0(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  undefined1 auStack_84 [4];
  undefined1 auStack_80 [28];
  int local_64 [6];
  int local_4c;
  
  puVar5 = auStack_80;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  *(undefined2 *)(param_1 + 0x314) = 0x20;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  if (DAT_08a27852 == '\0') {
    *(undefined2 *)(param_1 + 0x316) = 4;
  }
  else {
    *(undefined2 *)(param_1 + 0x316) = 10;
  }
  *(undefined1 *)(param_1 + 0x31c) = 10;
  FUN_08806918(param_1);
  FUN_08806dd4(param_1);
  FUN_0880701c(param_1,0,0,0);
  FUN_088dc1e4(param_1);
  FUN_08807100(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) & 0xfffe;
  FUN_0880dbc0(0x41280000,0,0,0x41100000,param_1,param_1 + 0x2c4);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da5c(0x41280000,0,0,0,param_1,param_1 + 0x14c);
  *(undefined2 *)(param_1 + 0x66) = 0xc000;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  if (*(char *)(param_1 + 0x6b) == '\0') {
    FUN_088184e0(&DAT_089f2a00,1);
  }
  else {
    FUN_088184e0(&DAT_089f2a00,3);
  }
  *(undefined2 *)(param_1 + 0x70) = 0;
  *(undefined2 *)(param_1 + 0x80) = 0;
  puVar7 = auStack_84;
  uVar8 = 0;
  uVar6 = 1;
  do {
    *(undefined4 *)(puVar5 + 0x20) = 0;
    iVar2 = FUN_08805638(0x360);
    iVar4 = 0;
    if (iVar2 != 0) {
      FUN_0880cd58(iVar2);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
      *(undefined4 *)(iVar2 + 800) = 0;
      *(undefined4 *)(iVar2 + 0x324) = 0;
      *(undefined4 *)(iVar2 + 0x328) = 0;
      *(undefined4 *)(iVar2 + 0x32c) = 0;
      *(undefined4 *)(iVar2 + 0x330) = 0;
      *(undefined1 *)(iVar2 + 0x358) = 0;
      *(undefined1 *)(iVar2 + 0x359) = 0;
      uVar3 = 0;
      iVar4 = iVar2;
      do {
        *(undefined4 *)(iVar4 + 0x334) = 0;
        uVar3 = uVar3 + 1;
        iVar4 = iVar4 + 4;
      } while (uVar3 < 8);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cdc70;
      iVar4 = iVar2;
    }
    *(int *)(puVar5 + 0x20) = iVar4;
    if (iVar4 != 0) {
      if (uVar8 == 0) {
        *(int *)(iVar4 + 0x70) = param_1;
        *(int *)(*(int *)(puVar5 + 0x20) + 0x74) = param_1;
        fVar10 = *(float *)(param_1 + 0x2c);
        iVar4 = *(int *)(puVar5 + 0x20);
      }
      else {
        *(int *)(iVar4 + 0x70) = param_1;
        *(undefined4 *)(*(int *)(puVar5 + 0x20) + 0x74) = *(undefined4 *)(puVar7 + 0x20);
        fVar10 = *(float *)(param_1 + 0x2c);
        iVar4 = *(int *)(puVar5 + 0x20);
      }
      fVar9 = (float)(int)uVar8;
      if ((int)uVar8 < 0) {
        fVar9 = fVar9 + 4.2949673e+09;
      }
      *(float *)(iVar4 + 0x2c) = fVar10 + 8.0 + fVar9 * 14.0;
      fVar10 = (float)(int)uVar6;
      *(undefined4 *)(*(int *)(puVar5 + 0x20) + 0x30) = *(undefined4 *)(param_1 + 0x30);
      if ((int)uVar6 < 0) {
        fVar10 = fVar10 + 4.2949673e+09;
      }
      *(float *)(*(int *)(puVar5 + 0x20) + 0x34) = fVar10 * -0.5;
      *(uint *)(*(int *)(puVar5 + 0x20) + 0x80) = uVar8;
    }
    puVar5 = puVar5 + 4;
    puVar7 = puVar7 + 4;
    bVar1 = uVar6 < 6;
    uVar8 = uVar6;
    uVar6 = uVar6 + 1;
  } while (bVar1);
  if (local_4c != 0) {
    iVar2 = FUN_08805638(0x360);
    iVar4 = 0;
    if (iVar2 != 0) {
      FUN_0880cd58(iVar2);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cb1a8;
      *(undefined4 *)(iVar2 + 800) = 0;
      *(undefined4 *)(iVar2 + 0x324) = 0;
      *(undefined4 *)(iVar2 + 0x328) = 0;
      *(undefined4 *)(iVar2 + 0x32c) = 0;
      *(undefined4 *)(iVar2 + 0x330) = 0;
      *(undefined1 *)(iVar2 + 0x358) = 0;
      *(undefined1 *)(iVar2 + 0x359) = 0;
      uVar8 = 0;
      iVar4 = iVar2;
      do {
        *(undefined4 *)(iVar4 + 0x334) = 0;
        uVar8 = uVar8 + 1;
        iVar4 = iVar4 + 4;
      } while (uVar8 < 8);
      *(undefined **)(iVar2 + 0xb0) = &DAT_089cdc98;
      iVar4 = iVar2;
    }
    *(undefined4 *)(param_1 + 0x94) = 0;
    if (iVar4 != 0) {
      *(int *)(iVar4 + 0x74) = param_1;
      *(int *)(iVar4 + 0x78) = local_4c;
      *(float *)(iVar4 + 0x2c) = *(float *)(local_4c + 0x2c) + 10.5;
      *(undefined4 *)(iVar4 + 0x30) = *(undefined4 *)(local_4c + 0x30);
      fVar10 = *(float *)(local_4c + 0x34);
      *(undefined2 *)(iVar4 + 0x314) = 0x20;
      *(float *)(iVar4 + 0x34) = fVar10 - -0.5;
      *(int *)(param_1 + 0x94) = iVar4;
    }
  }
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x8c) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined2 *)(param_1 + 0x72) = 0;
  *(undefined2 *)(param_1 + 0x98) = 0;
  *(undefined2 *)(param_1 + 0x9a) = 0;
  *(undefined2 *)(param_1 + 0x9c) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0xa8) = 0;
  *(undefined1 *)(param_1 + 0xa9) = 0;
  *(undefined1 *)(param_1 + 0xab) = 0;
  *(undefined1 *)(param_1 + 0xae) = 0;
  *(undefined1 *)(param_1 + 0xaf) = 0;
  return;
}

