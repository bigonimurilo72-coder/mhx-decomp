// FUN_08831854 @ 08831854 (size 3496)

undefined4 FUN_08831854(undefined1 *param_1)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
  FUN_0883026c();
  cVar1 = (char)((int)((uint)(byte)param_1[1] * 4) >> 2);
  switch(param_1[1]) {
  case 0:
    FUN_08921d44(&DAT_08a32360);
    uVar2 = FUN_08922efc(&DAT_08a27878);
    FUN_089165dc(&DAT_089f22e0,*(undefined4 *)(&DAT_089adadc + (uVar2 & 3) * 4));
    FUN_08916494(&DAT_089f22e0,0);
    *(undefined4 *)(param_1 + 0x34) = 0;
    iVar4 = 0x48;
    fVar6 = 2.6842105;
    *(undefined4 *)(param_1 + 8) = 0x48;
    param_1[1] = param_1[1] + '\x01';
    goto LAB_08831940;
  case 1:
    iVar4 = *(int *)(param_1 + 8);
    fVar6 = *(float *)(param_1 + 0x34) + 2.6842105;
LAB_08831940:
    *(float *)(param_1 + 0x34) = fVar6;
    if (iVar4 != 0) {
      iVar4 = iVar4 + -1;
      *(int *)(param_1 + 8) = iVar4;
    }
    if (iVar4 == 0) {
      param_1[1] = param_1[1] + '\x01';
      *(undefined4 *)(param_1 + 0x70) = 0x437f0000;
      param_1[2] = param_1[2] + '\x01';
    }
    FUN_08833d9c(0x3f800000,param_1,0xf,(int)fVar6 & 0xff,0,0,0,0,0xff);
    bVar3 = param_1[2];
    break;
  case 2:
    fVar6 = *(float *)(param_1 + 0x34) + 2.6842105;
    *(float *)(param_1 + 0x34) = fVar6;
    if (255.0 < fVar6) {
      fVar6 = 255.0;
      *(undefined4 *)(param_1 + 0x34) = 0x437f0000;
      *(undefined4 *)(param_1 + 8) = 0x1d;
      param_1[1] = cVar1 + '\x01';
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0xf,(int)fVar6 & 0xff,0,0,0,0,
                 (int)*(float *)(param_1 + 0x70) & 0xff);
    bVar3 = param_1[2];
    break;
  case 3:
    iVar4 = *(int *)(param_1 + 8);
    if (iVar4 != 0) {
      iVar4 = iVar4 + -1;
      *(int *)(param_1 + 8) = iVar4;
    }
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x38) = 0x41cc0000;
      *(undefined4 *)(param_1 + 0x3c) = 0x42080000;
      param_1[1] = cVar1 + '\x01';
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0xf,0xff,0,0,0,0,
                 (int)*(float *)(param_1 + 0x70) & 0xff);
    bVar3 = param_1[2];
    break;
  case 4:
    fVar6 = *(float *)(param_1 + 0x38);
    *(float *)(param_1 + 0x38) = fVar6 + 35.0625;
    if (165.75 < fVar6 + 35.0625) {
      *(undefined4 *)(param_1 + 0x38) = 0x4325c000;
      *(undefined4 *)(param_1 + 0x40) = 0;
      *(undefined4 *)(param_1 + 0x44) = 0x42190000;
      *(undefined4 *)(param_1 + 8) = 0x39;
      param_1[1] = cVar1 + '\x01';
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0xf,0xff,0,0,0,0,
                 (int)*(float *)(param_1 + 0x70) & 0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x57,(int)*(float *)(param_1 + 0x38) & 0xff,0,
                 (int)*(float *)(param_1 + 0x3c),0,0,0xff);
    bVar3 = param_1[2];
    break;
  case 5:
    fVar6 = *(float *)(param_1 + 0x38);
    iVar4 = *(int *)(param_1 + 8);
    *(float *)(param_1 + 0x38) = fVar6 - 11.05;
    if (fVar6 - 11.05 < 0.0) {
      *(undefined4 *)(param_1 + 0x38) = 0;
    }
    fVar6 = *(float *)(param_1 + 0x44);
    *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) + 3.1875;
    *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) - 0.425;
    *(float *)(param_1 + 0x44) = fVar6 - 6.375;
    if (fVar6 - 6.375 < 0.0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    if (iVar4 != 0) {
      iVar4 = iVar4 + -1;
      *(int *)(param_1 + 8) = iVar4;
    }
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x48) = 0x42f20000;
      *(undefined4 *)(param_1 + 0x4c) = 0;
      param_1[1] = cVar1 + '\x01';
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0xf,0xff,0,0,0,0,
                 (int)*(float *)(param_1 + 0x70) & 0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x10,(int)*(float *)(param_1 + 0x40) & 0xff,0,
                 (int)*(float *)(param_1 + 0x3c),0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x57,(int)*(float *)(param_1 + 0x38) & 0xff,0,
                 (int)*(float *)(param_1 + 0x3c),0,0,0xff);
    FUN_08833d9c(0x43fa0000,0x43960000,param_1,0x58,(int)*(float *)(param_1 + 0x44) & 0xff,0,0,0,0,
                 0xff);
    bVar3 = param_1[2];
    break;
  case 6:
    fVar6 = *(float *)(param_1 + 0x3c);
    fVar5 = *(float *)(param_1 + 0x40);
    *(float *)(param_1 + 0x3c) = fVar6 - 0.425;
    if (fVar6 - 0.425 < 0.0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
    }
    *(float *)(param_1 + 0x40) = fVar5 + 3.1875;
    if (255.0 < fVar5 + 3.1875) {
      *(undefined4 *)(param_1 + 0x40) = 0x437f0000;
    }
    fVar6 = *(float *)(param_1 + 0x48);
    *(float *)(param_1 + 0x48) = fVar6 - 1.4578314;
    *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x4c) + 0.92168677;
    if (fVar6 - 1.4578314 < 0.0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      param_1[1] = cVar1 + '\x01';
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0xf,0xff,0,0,0,0,
                 (int)*(float *)(param_1 + 0x70) & 0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x10,(int)*(float *)(param_1 + 0x40) & 0xff,0,
                 (int)*(float *)(param_1 + 0x3c),0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,3,(int)*(float *)(param_1 + 0x4c) & 0xff,0,
                 (int)*(float *)(param_1 + 0x48),0,0,0xff);
    bVar3 = param_1[2];
    break;
  case 7:
    fVar6 = *(float *)(param_1 + 0x4c);
    *(float *)(param_1 + 0x4c) = fVar6 + 59.5;
    if (255.0 < fVar6 + 59.5) {
      FUN_089165dc(&DAT_089f22e0,0x30000);
      *(undefined4 *)(param_1 + 0x4c) = 0x437f0000;
      param_1[1] = param_1[1] + '\x01';
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0xf,0xff,0,0,0,0,
                 (int)*(float *)(param_1 + 0x70) & 0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x10,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,3,(int)*(float *)(param_1 + 0x4c) & 0xff,0,0,0,0,0xff
                );
    bVar3 = param_1[2];
    break;
  case 8:
    param_1[1] = cVar1 + '\x01';
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0xf,0xa6,0,0,0,0,
                 (int)*(float *)(param_1 + 0x70) & 0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x10,0xa6,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,3,0xff,0,0,0,0,0xff);
    bVar3 = param_1[2];
    break;
  case 9:
    param_1[1] = cVar1 + '\x01';
    *(undefined4 *)(param_1 + 8) = 3;
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,3,0xff,0,0,0,0,0xff);
    bVar3 = param_1[2];
    break;
  case 10:
    iVar4 = *(int *)(param_1 + 8);
    if (iVar4 != 0) {
      iVar4 = iVar4 + -1;
      *(int *)(param_1 + 8) = iVar4;
    }
    if (iVar4 == 0) {
      *(undefined4 *)(param_1 + 0x44) = 0x437f0000;
      *(undefined4 *)(param_1 + 0x50) = 0;
      param_1[1] = cVar1 + '\x01';
    }
    FUN_08833d9c(0x43fa0000,0x43960000,param_1,0x58,0xff,0,0,0,0,0xff);
    bVar3 = param_1[2];
    break;
  case 0xb:
    fVar6 = *(float *)(param_1 + 0x50);
    *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) - 19.615385;
    *(float *)(param_1 + 0x50) = fVar6 + 8.5;
    if (51.0 < fVar6 + 8.5) {
      param_1[1] = cVar1 + '\x01';
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0xf,0xff,0,0,0,0,
                 (int)*(float *)(param_1 + 0x70) & 0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x10,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,3,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,4,(int)*(float *)(param_1 + 0x50) & 0xff,0,0,0,0,0xff
                );
    FUN_08833d9c(0x43fa0000,0x43960000,param_1,0x58,(int)*(float *)(param_1 + 0x44) & 0xff,0,0,0,0,
                 0xff);
    bVar3 = param_1[2];
    break;
  case 0xc:
    fVar6 = *(float *)(param_1 + 0x50);
    *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) - 19.615385;
    *(float *)(param_1 + 0x50) = fVar6 + 34.0;
    if (255.0 < fVar6 + 34.0) {
      *(undefined4 *)(param_1 + 0x50) = 0x437f0000;
      param_1[1] = cVar1 + '\x01';
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0xf,0xff,0,0,0,0,
                 (int)*(float *)(param_1 + 0x70) & 0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x10,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,3,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,4,(int)*(float *)(param_1 + 0x50) & 0xff,0,0,0,0,0xff
                );
    FUN_08833d9c(0x43fa0000,0x43960000,param_1,0x58,(int)*(float *)(param_1 + 0x44) & 0xff,0,0,0,0,
                 0xff);
    bVar3 = param_1[2];
    break;
  case 0xd:
    fVar6 = *(float *)(param_1 + 0x44);
    *(float *)(param_1 + 0x44) = fVar6 - 19.615385;
    if (fVar6 - 19.615385 < 0.0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *param_1 = 3;
      param_1[1] = 0;
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0xf,0xff,0,0,0,0,
                 (int)*(float *)(param_1 + 0x70) & 0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x10,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,3,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,4,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x43fa0000,0x43960000,param_1,0x58,(int)*(float *)(param_1 + 0x44) & 0xff,0,0,0,0,
                 0xff);
    bVar3 = param_1[2];
    break;
  default:
    bVar3 = param_1[2];
  }
  if (bVar3 != 0) {
    if (bVar3 < 2) {
      fVar6 = *(float *)(param_1 + 0x70);
      *(float *)(param_1 + 0x70) = fVar6 - 0.67699116;
      if (fVar6 - 0.67699116 < 178.5) {
        *(undefined4 *)(param_1 + 0x70) = 0x43328000;
        param_1[2] = bVar3 + 1;
      }
    }
    else if ((bVar3 < 3) &&
            (fVar6 = *(float *)(param_1 + 0x70), *(float *)(param_1 + 0x70) = fVar6 + 0.67699116,
            255.0 < fVar6 + 0.67699116)) {
      *(undefined4 *)(param_1 + 0x70) = 0x437f0000;
      param_1[2] = bVar3 - 1;
    }
  }
  if ((DAT_08a32130 & 0xc008) != 0) {
    *param_1 = 3;
    param_1[1] = 10;
  }
  return 0;
}

