// FUN_0887ffac @ 0887ffac (size 1056)

void FUN_0887ffac(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  uVar1 = FUN_088058ac();
  *(undefined2 *)(param_1 + 0x66) = uVar1;
  *(undefined2 *)(param_1 + 0x62) = *(undefined2 *)(param_1 + 0x66);
  if (((DAT_08a2784c == '\0') && (*(char *)(param_1 + 0x6b) == '\0')) &&
     (4010.0 <= *(float *)(DAT_08a27a00 + 0x2c))) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  iVar3 = 0;
  iVar2 = FUN_08805638(0x360);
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
    uVar5 = 0;
    iVar3 = iVar2;
    do {
      *(undefined4 *)(iVar3 + 0x334) = 0;
      uVar5 = uVar5 + 1;
      iVar3 = iVar3 + 4;
    } while (uVar5 < 8);
    *(undefined **)(iVar2 + 0xb0) = &DAT_089cc9d8;
    iVar3 = iVar2;
  }
  *(int *)(param_1 + 0xa4) = iVar3;
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  *(int *)(iVar3 + 0xac) = param_1;
  puVar9 = (undefined4 *)(param_1 + 0xf0);
  *(undefined4 *)(*(int *)(param_1 + 0xa4) + 0xa8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(*(int *)(param_1 + 0xa4) + 8);
  iVar3 = FUN_089451d0(8,puVar9);
  *(int *)(param_1 + 0x9c) = iVar3;
  if (iVar3 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
    return;
  }
  *(undefined1 *)(iVar3 + 0x6a) = 3;
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(*(int *)(param_1 + 0x9c) + 8);
  FUN_08946228(iVar3);
  if (*(short *)(param_1 + 0x66) == -0x4000) {
    *(undefined4 *)(param_1 + 0x94) = 0xc0800000;
    *(undefined4 *)(param_1 + 0x44) = 0xbf4ccccd;
  }
  else {
    *(undefined4 *)(param_1 + 0x94) = 0x40800000;
    *(undefined4 *)(param_1 + 0x44) = 0x3f4ccccd;
  }
  *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  *(undefined4 *)(param_1 + 0x7c) = 0x41480000;
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 1;
  FUN_0880da90(0x41b40000,0x41980000,0,0,0,0,0x3f800000,param_1,param_1 + 0x14c);
  *(ushort *)(param_1 + 0x2c4) = *(ushort *)(param_1 + 0x2c4) | 1;
  FUN_0880dbfc(0x41b40000,0x41980000,0,0,0,0,param_1,param_1 + 0x2c4);
  *(undefined4 *)(param_1 + 0x328) = 0x40a00000;
  *(undefined2 *)(param_1 + 0x314) = 0x18;
  *(undefined1 *)(param_1 + 0x31d) = 1;
  *(undefined2 *)(param_1 + 0x316) = 0;
  *(undefined1 *)(param_1 + 0x31c) = 1;
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined1 *)(param_1 + 0x25) = 0;
  FUN_088072d4(param_1);
  FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
  puVar4 = (undefined4 *)FUN_08963d88(*(undefined4 *)(param_1 + 0xc4),2);
  uVar7 = puVar4[1];
  uVar8 = puVar4[2];
  *puVar9 = *puVar4;
  uVar6 = puVar4[3];
  *(undefined4 *)(param_1 + 0xf4) = uVar7;
  uVar7 = puVar4[4];
  *(undefined4 *)(param_1 + 0xf8) = uVar8;
  uVar8 = puVar4[5];
  *(undefined4 *)(param_1 + 0xfc) = uVar6;
  uVar6 = puVar4[6];
  *(undefined4 *)(param_1 + 0x100) = uVar7;
  uVar7 = puVar4[7];
  *(undefined4 *)(param_1 + 0x104) = uVar8;
  uVar8 = puVar4[8];
  *(undefined4 *)(param_1 + 0x108) = uVar6;
  uVar6 = puVar4[9];
  *(undefined4 *)(param_1 + 0x10c) = uVar7;
  uVar7 = puVar4[10];
  *(undefined4 *)(param_1 + 0x110) = uVar8;
  uVar8 = puVar4[0xb];
  *(undefined4 *)(param_1 + 0x114) = uVar6;
  uVar6 = puVar4[0xc];
  *(undefined4 *)(param_1 + 0x118) = uVar7;
  uVar7 = puVar4[0xd];
  *(undefined4 *)(param_1 + 0x11c) = uVar8;
  uVar8 = puVar4[0xe];
  *(undefined4 *)(param_1 + 0x120) = uVar6;
  uVar6 = puVar4[0xf];
  *(undefined4 *)(param_1 + 0x124) = uVar7;
  *(undefined4 *)(param_1 + 0x128) = uVar8;
  *(undefined4 *)(param_1 + 300) = uVar6;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x70) = *(undefined4 *)(param_1 + 0x124);
  *(undefined1 *)(param_1 + 0x79) = 0;
  *(undefined1 *)(param_1 + 0x7a) = 0;
  *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_1 + 0x2c);
  uVar6 = FUN_0894ecb4(puVar9,param_1,0x81,param_1 + 0x66,0);
  *(undefined4 *)(param_1 + 0x90) = uVar6;
  return;
}

