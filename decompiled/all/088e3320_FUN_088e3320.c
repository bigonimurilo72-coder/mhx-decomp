// FUN_088e3320 @ 088e3320 (size 692)

void FUN_088e3320(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  float fVar7;
  
  if (*(int *)(param_1 + 0xc4) != 0) {
    FUN_088072d4(param_1);
    FUN_08962a2c(*(undefined4 *)(param_1 + 0xc4));
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    FUN_0895d30c(&DAT_08a31080,*(undefined4 *)(param_1 + 0xc4),0x1f);
    iVar2 = *(int *)(param_1 + 0xc4);
    uVar4 = *(undefined4 *)(iVar2 + 0x14);
    uVar5 = *(undefined4 *)(iVar2 + 0x18);
    *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(iVar2 + 0x10);
    uVar3 = *(undefined4 *)(iVar2 + 0x1c);
    *(undefined4 *)(param_1 + 0xf4) = uVar4;
    uVar4 = *(undefined4 *)(iVar2 + 0x20);
    *(undefined4 *)(param_1 + 0xf8) = uVar5;
    uVar5 = *(undefined4 *)(iVar2 + 0x24);
    *(undefined4 *)(param_1 + 0xfc) = uVar3;
    uVar3 = *(undefined4 *)(iVar2 + 0x28);
    *(undefined4 *)(param_1 + 0x100) = uVar4;
    uVar4 = *(undefined4 *)(iVar2 + 0x2c);
    *(undefined4 *)(param_1 + 0x104) = uVar5;
    uVar5 = *(undefined4 *)(iVar2 + 0x30);
    *(undefined4 *)(param_1 + 0x108) = uVar3;
    uVar3 = *(undefined4 *)(iVar2 + 0x34);
    *(undefined4 *)(param_1 + 0x10c) = uVar4;
    uVar4 = *(undefined4 *)(iVar2 + 0x38);
    *(undefined4 *)(param_1 + 0x110) = uVar5;
    uVar5 = *(undefined4 *)(iVar2 + 0x3c);
    *(undefined4 *)(param_1 + 0x114) = uVar3;
    uVar3 = *(undefined4 *)(iVar2 + 0x40);
    *(undefined4 *)(param_1 + 0x118) = uVar4;
    uVar4 = *(undefined4 *)(iVar2 + 0x44);
    *(undefined4 *)(param_1 + 0x11c) = uVar5;
    uVar5 = *(undefined4 *)(iVar2 + 0x48);
    *(undefined4 *)(param_1 + 0x120) = uVar3;
    uVar3 = *(undefined4 *)(iVar2 + 0x4c);
    *(undefined4 *)(param_1 + 0x124) = uVar4;
    *(undefined4 *)(param_1 + 0x128) = uVar5;
    *(undefined4 *)(param_1 + 300) = uVar3;
    fVar7 = *(float *)(param_1 + 0x28);
    uVar3 = *(undefined4 *)(param_1 + 0xc4);
    if (fVar7 < 2.1474836e+09) {
      iVar2 = (int)fVar7;
    }
    else {
      iVar2 = (int)(fVar7 - 2.1474836e+09) + -0x80000000;
    }
    if (iVar2 == 0) {
      iVar2 = *(int *)(param_1 + 0x7c);
    }
    else {
      FUN_08964758(uVar3);
      uVar3 = *(undefined4 *)(param_1 + 0xc4);
      iVar2 = *(int *)(param_1 + 0x7c);
    }
    if (iVar2 != 0) {
      if (*(int *)(param_1 + 0x94) == 0) {
        iVar2 = FUN_08963d88(uVar3,0);
        *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(iVar2 + 0x30);
        *(undefined4 *)(param_1 + 0x94) = 1;
        uVar3 = *(undefined4 *)(param_1 + 0xc4);
      }
      iVar2 = FUN_08963d88(uVar3,0);
      uVar4 = *(undefined4 *)(iVar2 + 0x30);
      uVar6 = 1;
      uVar3 = *(undefined4 *)(param_1 + 0xc4);
      do {
        iVar2 = FUN_08963d88(uVar3,uVar6 & 0xffff);
        *(undefined4 *)(iVar2 + 0x30) = uVar4;
        FUN_08963f0c(*(undefined4 *)(param_1 + 0xc4),uVar6 & 0xffff,iVar2);
        uVar6 = uVar6 + 1;
        uVar3 = *(undefined4 *)(param_1 + 0xc4);
      } while (uVar6 < 0xc);
      uVar6 = 0xb;
      if (*(uint *)(param_1 + 0x88) < 0xc) {
        iVar2 = 0;
        do {
          iVar1 = FUN_08963d88(uVar3,uVar6 & 0xffff);
          if (*(short *)(param_1 + 0x66) == -0x4000) {
            fVar7 = (float)iVar2;
            if (iVar2 < 0) {
              fVar7 = fVar7 + 4.2949673e+09;
            }
            *(float *)(iVar1 + 0x30) = *(float *)(param_1 + 0x8c) + fVar7 * 8.5;
            uVar3 = *(undefined4 *)(param_1 + 0xc4);
          }
          else {
            fVar7 = (float)iVar2;
            if (iVar2 < 0) {
              fVar7 = fVar7 + 4.2949673e+09;
            }
            *(float *)(iVar1 + 0x30) = *(float *)(param_1 + 0x8c) - fVar7 * 8.5;
            uVar3 = *(undefined4 *)(param_1 + 0xc4);
          }
          FUN_08963f0c(uVar3,uVar6 & 0xffff,iVar1);
          uVar6 = uVar6 - 1;
          iVar2 = iVar2 + 1;
          uVar3 = *(undefined4 *)(param_1 + 0xc4);
        } while (*(uint *)(param_1 + 0x88) <= uVar6);
      }
      iVar2 = FUN_08963d88(uVar3,0xc);
      *(undefined4 *)(iVar2 + 0x30) = *(undefined4 *)(param_1 + 0x8c);
      FUN_08963f0c(*(undefined4 *)(param_1 + 0xc4),0xc,iVar2);
      uVar3 = *(undefined4 *)(param_1 + 0xc4);
    }
    FUN_089601b0(uVar3,0);
  }
  return;
}

