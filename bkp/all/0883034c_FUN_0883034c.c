// FUN_0883034c @ 0883034c (size 5384)

undefined4 FUN_0883034c(undefined1 *param_1)

{
  char cVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  FUN_0883026c();
  cVar1 = (char)((int)((uint)(byte)param_1[1] * 4) >> 2);
  switch(param_1[1]) {
  case 0:
    FUN_08921d44(&DAT_08a32360);
    FUN_089165dc(&DAT_089f22e0,0x20000);
    FUN_08916494(&DAT_089f22e0,0);
    *(undefined4 *)(param_1 + 0x34) = 0x43328000;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined4 *)(param_1 + 0x3c) = 0;
    fVar3 = 179.45625;
    param_1[1] = param_1[1] + '\x01';
    fVar5 = 3.0;
    fVar4 = 3.0;
    goto LAB_08830460;
  case 1:
    fVar3 = *(float *)(param_1 + 0x34) + 0.95625;
    fVar5 = *(float *)(param_1 + 0x38) + 3.0;
    fVar4 = *(float *)(param_1 + 0x3c) + 3.0;
LAB_08830460:
    *(float *)(param_1 + 0x34) = fVar3;
    *(float *)(param_1 + 0x38) = fVar5;
    *(float *)(param_1 + 0x3c) = fVar4;
    if (128.0 < fVar4) {
      *(undefined4 *)(param_1 + 0x3c) = 0x43000000;
    }
    if (255.0 < fVar3) {
      fVar3 = 255.0;
      *(undefined4 *)(param_1 + 0x34) = 0x437f0000;
      *(undefined4 *)(param_1 + 0x38) = 0x43700000;
      *(undefined4 *)(param_1 + 0x3c) = 0x43000000;
      *(undefined4 *)(param_1 + 8) = 0x1b;
      param_1[1] = param_1[1] + '\x01';
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x50,(int)fVar3 & 0xff,0,0,0,
                 (int)*(float *)(param_1 + 0x38),0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x51,(int)*(float *)(param_1 + 0x34) & 0xff,0,0,0,
                 (int)*(float *)(param_1 + 0x38),0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x52,(int)*(float *)(param_1 + 0x34) & 0xff,0,0,0,
                 (int)-*(float *)(param_1 + 0x3c),0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x53,(int)*(float *)(param_1 + 0x34) & 0xff,0,0,0,
                 (int)-*(float *)(param_1 + 0x3c),0xff);
    break;
  case 2:
    iVar2 = *(int *)(param_1 + 8);
    fVar5 = *(float *)(param_1 + 0x34);
    if (iVar2 != 0) {
      iVar2 = iVar2 + -1;
      *(int *)(param_1 + 8) = iVar2;
    }
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x40) = 0;
      param_1[1] = cVar1 + '\x01';
    }
    *(float *)(param_1 + 0x34) = fVar5 - 4.25;
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x50,(int)(fVar5 - 4.25) & 0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x51,(int)*(float *)(param_1 + 0x34) & 0xff,0,0,0,0,
                 0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x52,(int)*(float *)(param_1 + 0x34) & 0xff,0,0,0,0,
                 0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x53,(int)*(float *)(param_1 + 0x34) & 0xff,0,0,0,0,
                 0xff);
    break;
  case 3:
    fVar5 = *(float *)(param_1 + 0x34) - 4.25;
    *(float *)(param_1 + 0x34) = fVar5;
    if (fVar5 < 0.0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      fVar5 = 0.0;
    }
    fVar3 = *(float *)(param_1 + 0x40);
    *(float *)(param_1 + 0x40) = fVar3 + 5.1;
    if (255.0 < fVar3 + 5.1) {
      *(undefined4 *)(param_1 + 0x40) = 0x437f0000;
      *(undefined4 *)(param_1 + 8) = 5;
      param_1[1] = cVar1 + '\x01';
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x50,(int)fVar5 & 0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x51,(int)*(float *)(param_1 + 0x34) & 0xff,0,0,0,0,
                 0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x52,(int)*(float *)(param_1 + 0x34) & 0xff,0,0,0,0,
                 0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x53,(int)*(float *)(param_1 + 0x34) & 0xff,0,0,0,0,
                 0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0,(int)*(float *)(param_1 + 0x40) & 0xff,0,0,0,0,0xff
                );
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,1,(int)*(float *)(param_1 + 0x40) & 0xff,0,0,0,0,0xff
                );
    break;
  case 4:
    iVar2 = *(int *)(param_1 + 8);
    if (iVar2 != 0) {
      iVar2 = iVar2 + -1;
      *(int *)(param_1 + 8) = iVar2;
    }
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x44) = 0x43f00000;
      param_1[1] = cVar1 + '\x01';
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,1,0xff,0,0,0,0,0xff);
    break;
  case 5:
    fVar5 = *(float *)(param_1 + 0x44);
    *(float *)(param_1 + 0x44) = fVar5 - 40.0;
    if (fVar5 - 40.0 < 0.0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0x3d75c28f;
      *(undefined4 *)(param_1 + 0x4c) = 0x42e029ad;
      *(undefined4 *)(param_1 + 0x50) = 0;
      param_1[1] = cVar1 + '\x01';
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,1,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3d75c28f,param_1,0x54,0xff,(int)*(float *)(param_1 + 0x44),0xb6,0,0,
                 0xff);
    FUN_08833d9c(0x3f800000,0x3d75c28f,param_1,0x55,0xff,(int)*(float *)(param_1 + 0x44),0xb6,0,0,
                 0xff);
    break;
  case 6:
    fVar5 = *(float *)(param_1 + 0x50);
    *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) + 0.03125;
    *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x4c) - 1.7790698;
    *(float *)(param_1 + 0x50) = fVar5 + 51.0;
    if (255.0 < fVar5 + 51.0) {
      *(undefined4 *)(param_1 + 0x50) = 0x437f0000;
      *(undefined4 *)(param_1 + 8) = 8;
      param_1[1] = cVar1 + '\x01';
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,1,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,*(undefined4 *)(param_1 + 0x48),param_1,0x54,0xff,0,0xb6,0,0,0xff);
    FUN_08833d9c(0x3f800000,*(undefined4 *)(param_1 + 0x48),param_1,0x55,0xff,0,0xb6,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x56,(int)*(float *)(param_1 + 0x50) & 0xff,
                 (int)*(float *)(param_1 + 0x4c),0,0,0,0xff);
    break;
  case 7:
    iVar2 = *(int *)(param_1 + 8);
    *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) + 0.03125;
    *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x4c) - 1.7790698;
    if (iVar2 != 0) {
      iVar2 = iVar2 + -1;
      *(int *)(param_1 + 8) = iVar2;
    }
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 8) = 0x1b;
      param_1[1] = cVar1 + '\x01';
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,1,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,*(undefined4 *)(param_1 + 0x48),param_1,0x54,0xff,0,0xb6,0,0,0xff);
    FUN_08833d9c(0x3f800000,*(undefined4 *)(param_1 + 0x48),param_1,0x55,0xff,0,0xb6,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x56,0xff,(int)*(float *)(param_1 + 0x4c),0,0,0,0xff)
    ;
    break;
  case 8:
    *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) + 0.03125;
    iVar2 = *(int *)(param_1 + 8);
    *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x4c) - 1.7790698;
    *(float *)(param_1 + 0x50) = *(float *)(param_1 + 0x50) - 6.375;
    if (iVar2 != 0) {
      iVar2 = iVar2 + -1;
      *(int *)(param_1 + 8) = iVar2;
    }
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x44) = 0x437f0000;
      param_1[1] = cVar1 + '\x01';
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,1,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,*(undefined4 *)(param_1 + 0x48),param_1,0x54,0xff,0,0xb6,0,0,0xff);
    FUN_08833d9c(0x3f800000,*(undefined4 *)(param_1 + 0x48),param_1,0x55,0xff,0,0xb6,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,2,0xff,(int)*(float *)(param_1 + 0x4c),0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x56,(int)*(float *)(param_1 + 0x50) & 0xff,
                 (int)*(float *)(param_1 + 0x4c),0,0,0,0xff);
    break;
  case 9:
    fVar5 = *(float *)(param_1 + 0x44);
    fVar3 = *(float *)(param_1 + 0x4c);
    *(float *)(param_1 + 0x44) = fVar5 - 8.5;
    if (fVar5 - 8.5 < 0.0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    fVar5 = *(float *)(param_1 + 0x50);
    *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) + 0.03125;
    *(float *)(param_1 + 0x4c) = fVar3 - 1.7790698;
    *(float *)(param_1 + 0x50) = fVar5 - 6.375;
    if (fVar5 - 6.375 < 0.0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    if (fVar3 - 1.7790698 < 0.0) {
      *(undefined4 *)(param_1 + 0x4c) = 0;
      *(undefined4 *)(param_1 + 0x54) = 0x3e4ccccd;
      param_1[1] = cVar1 + '\x01';
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,1,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,*(undefined4 *)(param_1 + 0x48),param_1,0x54,
                 (int)*(float *)(param_1 + 0x44) & 0xff,0,0xb6,0,0,0xff);
    FUN_08833d9c(0x3f800000,*(undefined4 *)(param_1 + 0x48),param_1,0x55,
                 (int)*(float *)(param_1 + 0x44) & 0xff,0,0xb6,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,2,0xff,(int)*(float *)(param_1 + 0x4c),0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x56,(int)*(float *)(param_1 + 0x50) & 0xff,
                 (int)*(float *)(param_1 + 0x4c),0,0,0,0xff);
    break;
  case 10:
    fVar5 = *(float *)(param_1 + 0x54);
    *(float *)(param_1 + 0x54) = fVar5 + 0.053333335;
    if (1.0 < fVar5 + 0.053333335) {
      *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x58) = 0;
      *(undefined4 *)(param_1 + 0x48) = 0x3d4ccccd;
      param_1[1] = cVar1 + '\x01';
    }
    fVar5 = *(float *)(param_1 + 0x54);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,1,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,2,0xff,0,0,0,0,0xff);
    iVar2 = (int)(240.0 - fVar5 * 240.0);
    FUN_08833d9c(*(undefined4 *)(param_1 + 0x54),0x3d4ccccd,param_1,0x54,0xff,iVar2,0x39,0,0,0xff);
    FUN_08833d9c(*(undefined4 *)(param_1 + 0x54),0x3d4ccccd,param_1,0x55,0xff,iVar2,0x39,0,0,0xff);
    break;
  case 0xb:
    fVar5 = *(float *)(param_1 + 0x48);
    *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x58) + 1.3421053;
    *(float *)(param_1 + 0x48) = fVar5 + 0.18157895;
    if (3.5 < fVar5 + 0.18157895) {
      *(undefined4 *)(param_1 + 8) = 0x14;
      param_1[1] = cVar1 + '\x01';
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,1,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,2,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,3,(int)*(float *)(param_1 + 0x58) & 0xff,0,0,0,0,0xff
                );
    FUN_08833d9c(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x48),param_1,0x54,0xff,0
                 ,0x39,0,0,0xff);
    FUN_08833d9c(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x48),param_1,0x55,0xff,0
                 ,0x39,0,0,0xff);
    break;
  case 0xc:
    fVar5 = *(float *)(param_1 + 0x58);
    iVar2 = *(int *)(param_1 + 8);
    *(float *)(param_1 + 0x58) = fVar5 + 45.9;
    if (255.0 < fVar5 + 45.9) {
      *(undefined4 *)(param_1 + 0x58) = 0x437f0000;
    }
    *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) + 0.05952381;
    if (iVar2 != 0) {
      iVar2 = iVar2 + -1;
      *(int *)(param_1 + 8) = iVar2;
    }
    if (iVar2 == 0) {
      FUN_089165dc(&DAT_089f22e0,0x30000);
      *(undefined4 *)(param_1 + 0x44) = 0x437f0000;
      *(undefined4 *)(param_1 + 8) = 10;
      param_1[1] = param_1[1] + '\x01';
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,1,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,2,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,3,(int)*(float *)(param_1 + 0x58) & 0xff,0,0,0,0,0xff
                );
    FUN_08833d9c(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x48),param_1,0x54,0xff,0
                 ,0x39,0,0,0xff);
    FUN_08833d9c(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x48),param_1,0x55,0xff,0
                 ,0x39,0,0,0xff);
    break;
  case 0xd:
    iVar2 = *(int *)(param_1 + 8);
    *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) + 0.05952381;
    *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) - 11.086957;
    if (iVar2 != 0) {
      iVar2 = iVar2 + -1;
      *(int *)(param_1 + 8) = iVar2;
    }
    if (iVar2 == 0) {
      *(undefined4 *)(param_1 + 0x5c) = 0;
      *(undefined4 *)(param_1 + 8) = 0xb;
      param_1[1] = cVar1 + '\x01';
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,1,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,2,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,3,0xff,0,0,0,0,0xff);
    FUN_08833d9c(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x48),param_1,0x54,
                 (int)*(float *)(param_1 + 0x44) & 0xff,0,0x39,0,0,0xff);
    FUN_08833d9c(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x48),param_1,0x55,
                 (int)*(float *)(param_1 + 0x44) & 0xff,0,0x39,0,0,0xff);
    break;
  case 0xe:
    fVar5 = *(float *)(param_1 + 0x44);
    *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) + 0.05952381;
    *(float *)(param_1 + 0x44) = fVar5 - 11.086957;
    if (fVar5 - 11.086957 < 0.0) {
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    fVar5 = *(float *)(param_1 + 0x5c);
    *(float *)(param_1 + 0x5c) = fVar5 + 9.107142;
    if (255.0 < fVar5 + 9.107142) {
      *(undefined4 *)(param_1 + 0x5c) = 0x437f0000;
      *param_1 = 3;
      param_1[1] = 0;
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,1,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,2,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,3,0xff,0,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,4,(int)*(float *)(param_1 + 0x5c) & 0xff,0,0,0,0,0xff
                );
    FUN_08833d9c(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x48),param_1,0x54,
                 (int)*(float *)(param_1 + 0x44) & 0xff,0,0x39,0,0,0xff);
    FUN_08833d9c(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x48),param_1,0x55,
                 (int)*(float *)(param_1 + 0x44) & 0xff,0,0x39,0,0,0xff);
  }
  if ((DAT_08a32130 & 0xc008) != 0) {
    *param_1 = 3;
    param_1[1] = 10;
  }
  return 0;
}

