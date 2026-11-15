// FUN_0893f96c @ 0893f96c (size 620)

void FUN_0893f96c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  float fVar6;
  undefined1 auStack_60 [64];
  
  if (*(int *)(param_1 + 0xc4) != 0) {
    FUN_088072d4(param_1);
    FUN_08962a2c(*(undefined4 *)(param_1 + 0xc4));
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    FUN_0895d30c(&DAT_08a31080,*(undefined4 *)(param_1 + 0xc4),0x1f);
    iVar1 = *(int *)(param_1 + 0xc4);
    uVar3 = *(undefined4 *)(iVar1 + 0x14);
    uVar4 = *(undefined4 *)(iVar1 + 0x18);
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(iVar1 + 0x10);
    uVar2 = *(undefined4 *)(iVar1 + 0x1c);
    *(undefined4 *)(param_1 + 0xf4) = uVar3;
    uVar3 = *(undefined4 *)(iVar1 + 0x20);
    *(undefined4 *)(param_1 + 0xf8) = uVar4;
    uVar4 = *(undefined4 *)(iVar1 + 0x24);
    *(undefined4 *)(param_1 + 0xfc) = uVar2;
    uVar2 = *(undefined4 *)(iVar1 + 0x28);
    *(undefined4 *)(param_1 + 0x100) = uVar3;
    uVar3 = *(undefined4 *)(iVar1 + 0x2c);
    *(undefined4 *)(param_1 + 0x104) = uVar4;
    uVar4 = *(undefined4 *)(iVar1 + 0x30);
    *(undefined4 *)(param_1 + 0x108) = uVar2;
    uVar2 = *(undefined4 *)(iVar1 + 0x34);
    *(undefined4 *)(param_1 + 0x10c) = uVar3;
    uVar3 = *(undefined4 *)(iVar1 + 0x38);
    *(undefined4 *)(param_1 + 0x110) = uVar4;
    uVar4 = *(undefined4 *)(iVar1 + 0x3c);
    *(undefined4 *)(param_1 + 0x114) = uVar2;
    uVar2 = *(undefined4 *)(iVar1 + 0x40);
    *(undefined4 *)(param_1 + 0x118) = uVar3;
    uVar3 = *(undefined4 *)(iVar1 + 0x44);
    *(undefined4 *)(param_1 + 0x11c) = uVar4;
    uVar4 = *(undefined4 *)(iVar1 + 0x48);
    *(undefined4 *)(param_1 + 0x120) = uVar2;
    uVar2 = *(undefined4 *)(iVar1 + 0x4c);
    *(undefined4 *)(param_1 + 0x124) = uVar3;
    *(undefined4 *)(param_1 + 0x128) = uVar4;
    *(undefined4 *)(param_1 + 300) = uVar2;
    fVar6 = *(float *)(param_1 + 0x28);
    if (fVar6 < 2.1474836e+09) {
      iVar1 = (int)fVar6;
    }
    else {
      iVar1 = (int)(fVar6 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar1 != 0) {
      FUN_08964758(*(undefined4 *)(param_1 + 0xc4));
    }
    FUN_089267d8(auStack_60);
    uVar2 = *(undefined4 *)(param_1 + 0xc4);
    if (*(char *)(param_1 + 0x6b) == '\x02') {
      bVar5 = 2;
      do {
        iVar1 = FUN_08963d88(uVar2,bVar5);
        FUN_08926920(auStack_60,iVar1);
        FUN_08927d18(*(float *)(param_1 + 0x78) * 3.1415927 * 0.0055555557,auStack_60,auStack_60);
        FUN_08926920(iVar1,auStack_60);
        *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 0x70);
        FUN_08963f0c(*(undefined4 *)(param_1 + 0xc4),bVar5,iVar1);
        bVar5 = bVar5 + 1;
        uVar2 = *(undefined4 *)(param_1 + 0xc4);
      } while (bVar5 < 5);
    }
    else {
      bVar5 = 1;
      do {
        iVar1 = FUN_08963d88(uVar2,bVar5);
        FUN_08926920(auStack_60,iVar1);
        FUN_08927d18(*(float *)(param_1 + 0x78) * 3.1415927 * 0.0055555557,auStack_60,auStack_60);
        FUN_08926920(iVar1,auStack_60);
        *(undefined4 *)(iVar1 + 0x34) = *(undefined4 *)(param_1 + 0x70);
        FUN_08963f0c(*(undefined4 *)(param_1 + 0xc4),bVar5,iVar1);
        bVar5 = bVar5 + 1;
        uVar2 = *(undefined4 *)(param_1 + 0xc4);
      } while (bVar5 < 3);
    }
    FUN_089601b0(uVar2,0);
  }
  return;
}

