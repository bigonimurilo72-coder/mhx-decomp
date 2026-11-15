// FUN_088962d8 @ 088962d8 (size 432)

void FUN_088962d8(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  
  if (*(int *)(param_1 + 0xc4) != 0) {
    FUN_088072d4(param_1);
    FUN_08962a2c(*(undefined4 *)(param_1 + 0xc4));
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    FUN_0895d30c(&DAT_08a31080,*(undefined4 *)(param_1 + 0xc4),0x1f);
    iVar2 = *(int *)(param_1 + 0xc4);
    uVar5 = *(undefined4 *)(iVar2 + 0x14);
    uVar6 = *(undefined4 *)(iVar2 + 0x18);
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(iVar2 + 0x10);
    uVar4 = *(undefined4 *)(iVar2 + 0x1c);
    *(undefined4 *)(param_1 + 0xf4) = uVar5;
    uVar5 = *(undefined4 *)(iVar2 + 0x20);
    *(undefined4 *)(param_1 + 0xf8) = uVar6;
    uVar6 = *(undefined4 *)(iVar2 + 0x24);
    *(undefined4 *)(param_1 + 0xfc) = uVar4;
    uVar4 = *(undefined4 *)(iVar2 + 0x28);
    *(undefined4 *)(param_1 + 0x100) = uVar5;
    uVar5 = *(undefined4 *)(iVar2 + 0x2c);
    *(undefined4 *)(param_1 + 0x104) = uVar6;
    uVar6 = *(undefined4 *)(iVar2 + 0x30);
    *(undefined4 *)(param_1 + 0x108) = uVar4;
    uVar4 = *(undefined4 *)(iVar2 + 0x34);
    *(undefined4 *)(param_1 + 0x10c) = uVar5;
    uVar5 = *(undefined4 *)(iVar2 + 0x38);
    *(undefined4 *)(param_1 + 0x110) = uVar6;
    uVar6 = *(undefined4 *)(iVar2 + 0x3c);
    *(undefined4 *)(param_1 + 0x114) = uVar4;
    uVar4 = *(undefined4 *)(iVar2 + 0x40);
    *(undefined4 *)(param_1 + 0x118) = uVar5;
    uVar5 = *(undefined4 *)(iVar2 + 0x44);
    *(undefined4 *)(param_1 + 0x11c) = uVar6;
    uVar6 = *(undefined4 *)(iVar2 + 0x48);
    *(undefined4 *)(param_1 + 0x120) = uVar4;
    uVar4 = *(undefined4 *)(iVar2 + 0x4c);
    *(undefined4 *)(param_1 + 0x124) = uVar5;
    *(undefined4 *)(param_1 + 0x128) = uVar6;
    *(undefined4 *)(param_1 + 300) = uVar4;
    fVar7 = *(float *)(param_1 + 0x28);
    iVar2 = *(int *)(param_1 + 0xc4);
    if (fVar7 < 2.1474836e+09) {
      iVar3 = (int)fVar7;
    }
    else {
      iVar3 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar3 != 0) {
      FUN_08964758(iVar2);
      iVar2 = *(int *)(param_1 + 0xc4);
    }
    uVar4 = 0;
    if (iVar2 != 0) {
      puVar1 = (undefined4 *)FUN_08963d88(iVar2,0x16);
      puVar1[1] = 0;
      *puVar1 = 0x3f800000;
      puVar1[2] = 0;
      puVar1[3] = 0;
      puVar1[4] = 0;
      puVar1[5] = 0x3f800000;
      puVar1[6] = 0;
      puVar1[7] = 0;
      puVar1[8] = 0;
      puVar1[9] = 0;
      puVar1[10] = 0x3f800000;
      puVar1[0xb] = 0;
      FUN_08963f0c(*(undefined4 *)(param_1 + 0xc4),0x16,puVar1);
      uVar4 = *(undefined4 *)(param_1 + 0xc4);
    }
    FUN_089601b0(uVar4,0);
  }
  return;
}

