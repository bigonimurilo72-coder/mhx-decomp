// FUN_08832840 @ 08832840 (size 2492)

undefined4 FUN_08832840(undefined1 *param_1)

{
  undefined2 uVar1;
  short sVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  uVar6 = (uint)(byte)param_1[1];
  bVar4 = true;
  if (uVar6 < 0x33) {
    cVar3 = (char)((int)(uVar6 * 4) >> 2);
    switch(uVar6) {
    case 0:
      FUN_08921c68(&DAT_08a32360,0x14,0,0,0,0xfffd);
      DAT_08a27851 = 0;
      DAT_08a27852 = 0;
      *(undefined2 *)(param_1 + 0x76) = 0xff00;
      *(undefined2 *)(param_1 + 0x74) = 0xff00;
      *(undefined2 *)(param_1 + 0x7a) = 0x100;
      *(undefined2 *)(param_1 + 0x78) = 0x100;
      bVar4 = false;
      param_1[1] = param_1[1] + '\x01';
      break;
    case 1:
      iVar5 = FUN_08921ad8(&DAT_08a32360);
      if (iVar5 == 0) {
        if ((DAT_08a32380 & 1) == 0) {
          *(undefined2 *)(param_1 + 0x78) = 0;
          param_1[1] = 4;
        }
        else {
          param_1[1] = param_1[1] + '\x01';
        }
      }
      bVar4 = false;
      break;
    case 2:
      *(short *)(param_1 + 0x78) = *(short *)(param_1 + 0x78) + -0x20;
      if (*(short *)(param_1 + 0x78) < 0) {
        *(undefined2 *)(param_1 + 0x78) = 0;
        param_1[1] = cVar3 + '\x01';
      }
      break;
    case 3:
      if ((DAT_08a32130 & 0xc008) == 0) {
        if ((DAT_08a32138 & 0x140050) == 0) {
          if ((DAT_08a32130 & 0x3000) != 0) {
            param_1[1] = 100;
            FUN_089165dc(&DAT_089f22e0,1);
          }
        }
        else {
          DAT_08a27851 = DAT_08a27851 ^ 1;
          uVar1 = *(undefined2 *)(param_1 + 0x76);
          *(undefined2 *)(param_1 + 0x76) = *(undefined2 *)(param_1 + 0x74);
          *(undefined2 *)(param_1 + 0x74) = uVar1;
          FUN_089165dc(&DAT_089f22e0,3);
        }
      }
      else {
        FUN_089165dc(&DAT_089f22e0,0);
        param_1[1] = param_1[1] + '\x01';
      }
      break;
    case 4:
      *(short *)(param_1 + 0x78) = *(short *)(param_1 + 0x78) + -0x20;
      if (*(short *)(param_1 + 0x78) < -0x100) {
        *(undefined2 *)(param_1 + 0x78) = 0xff00;
        param_1[1] = cVar3 + '\x01';
      }
      break;
    case 5:
      if ((DAT_08a32130 & 0xc008) == 0) {
        if ((DAT_08a32138 & 0x140050) == 0) {
          if ((DAT_08a32130 & 0x3000) != 0) {
            if ((DAT_08a32380 & 1) == 0) {
              param_1[1] = 100;
            }
            else {
              param_1[1] = cVar3 + '\x01';
            }
            FUN_089165dc(&DAT_089f22e0,1);
          }
        }
        else {
          DAT_08a27852 = DAT_08a27852 ^ 1;
          FUN_089165dc(&DAT_089f22e0,3);
        }
      }
      else {
        FUN_08921b40(&DAT_08a32360,0x14,0,0,0,0xfffd);
        FUN_089165dc(&DAT_089f22e0,0);
        param_1[1] = 0x32;
      }
      break;
    case 6:
      *(short *)(param_1 + 0x78) = *(short *)(param_1 + 0x78) + 0x20;
      if (0 < *(short *)(param_1 + 0x78)) {
        *(undefined2 *)(param_1 + 0x78) = 0;
        param_1[1] = 3;
      }
      break;
    default:
      if ((0x31 < uVar6) && (iVar5 = FUN_08921ad8(&DAT_08a32360), iVar5 == 0)) {
        FUN_08916a9c(&DAT_089f22e0,0x11,0x3c,0xffffffff);
        *(undefined4 *)(param_1 + 8) = 0x3c;
        param_1[1] = param_1[1] + '\x01';
      }
    }
  }
  else if (uVar6 < 100) {
    if (uVar6 < 0x34) {
      iVar5 = *(int *)(param_1 + 8);
      if (iVar5 != 0) {
        iVar5 = iVar5 + -1;
        *(int *)(param_1 + 8) = iVar5;
      }
      if (iVar5 == 0) {
        FUN_08921d44(&DAT_08a32360);
        FUN_0891675c(&DAT_089f22e0);
        FUN_089173b8(&DAT_089f22e0);
        FUN_089226a4(&DAT_08a324a8,1);
        FUN_088214d4(&DAT_08a27828);
        FUN_08922670(&DAT_08a324a8,FUN_088219a0);
        return 1;
      }
    }
  }
  else if (uVar6 < 0x65) {
    FUN_08921b40(&DAT_08a32360,0x14,0,0,0,0xfffd);
    param_1[1] = param_1[1] + '\x01';
  }
  else if ((uVar6 < 0x66) && (iVar5 = FUN_08921ad8(&DAT_08a32360), iVar5 == 0)) {
    FUN_08921c68(&DAT_08a32360,0x14,0,0,0,0xfffd);
    *param_1 = 4;
    param_1[1] = 0;
    return 0;
  }
  FUN_0883026c(param_1);
  FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x18,0xff,0,0,0,0,0xff);
  iVar5 = (int)*(short *)(param_1 + 0x76);
  if ((bVar4) && (-0x100 < iVar5)) {
    *(short *)(param_1 + 0x76) = *(short *)(param_1 + 0x76) + -0x20;
    iVar5 = (int)*(short *)(param_1 + 0x76);
    if (iVar5 < -0x100) {
      *(undefined2 *)(param_1 + 0x76) = 0xff00;
      iVar5 = (int)*(short *)(param_1 + 0x76);
    }
  }
  FUN_08833d9c(0x3f800000,0x3f800000,param_1,'\x1a' - DAT_08a27851,0xff,iVar5,0,0,0,0xff);
  iVar5 = (int)*(short *)(param_1 + 0x74);
  if ((bVar4) && (iVar5 < 0)) {
    *(short *)(param_1 + 0x74) = *(short *)(param_1 + 0x74) + 0x20;
    iVar5 = (int)*(short *)(param_1 + 0x74);
    if (0 < iVar5) {
      *(undefined2 *)(param_1 + 0x74) = 0;
      iVar5 = (int)*(short *)(param_1 + 0x74);
    }
  }
  FUN_08833d9c(0x3f800000,0x3f800000,param_1,DAT_08a27851 + 0x19,0xff,iVar5,0,0,0,0xff);
  if (((bVar4) && (0 < *(short *)(param_1 + 0x7a))) &&
     (*(short *)(param_1 + 0x7a) = *(short *)(param_1 + 0x7a) + -0x20,
     *(short *)(param_1 + 0x7a) < 0)) {
    *(undefined2 *)(param_1 + 0x7a) = 0;
  }
  uVar6 = 0x1b;
  sVar2 = *(short *)(param_1 + 0x7a);
  while( true ) {
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,uVar6 & 0xff,0xff,(int)sVar2,0,0,0,0xff);
    uVar6 = uVar6 + 1;
    if (0x1f < (int)uVar6) break;
    sVar2 = *(short *)(param_1 + 0x7a);
  }
  uVar7 = 0x20;
  uVar6 = 0x20;
  do {
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,uVar6,0xff,0,0,0,0,0xff);
    uVar7 = uVar7 + 1;
    uVar6 = uVar7 & 0xff;
  } while ((int)uVar7 < 0x24);
  iVar5 = (int)*(short *)(param_1 + 0x78);
  if ((DAT_08a32380 & 1) != 0) {
    uVar6 = (iVar5 + 0xff) * 0x10000 >> 0x10;
    if ((int)uVar6 < 0x100) {
      if ((int)uVar6 < 0) {
        uVar6 = 0;
      }
    }
    else {
      uVar6 = 0xff;
    }
    if (uVar6 != 0) {
      uVar6 = uVar6 & 0xff;
      FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x24,uVar6,iVar5,0,0,0,0xff);
      if (DAT_08a27851 == 0) {
        FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x25,uVar6,(int)*(short *)(param_1 + 0x78),0,0,0,
                     0xff);
        FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x28,uVar6,(int)*(short *)(param_1 + 0x78),0,0,0,
                     0xff);
        sVar2 = *(short *)(param_1 + 0x78);
      }
      else {
        FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x26,uVar6,(int)*(short *)(param_1 + 0x78),0,0,0,
                     0xff);
        FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x27,uVar6,(int)*(short *)(param_1 + 0x78),0,0,0,
                     0xff);
        sVar2 = *(short *)(param_1 + 0x78);
      }
      FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x29,uVar6,(int)sVar2,0,0,0,0xff);
      FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x2a,uVar6,(int)*(short *)(param_1 + 0x78),0,0,0,
                   0xff);
      FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x2b,uVar6,(int)*(short *)(param_1 + 0x78),0,0,0,
                   0xff);
      iVar5 = (int)*(short *)(param_1 + 0x78);
    }
  }
  if (iVar5 < 0) {
    iVar5 = (iVar5 + 0x100) * 0x10000 >> 0x10;
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x24,0xff,iVar5,0,0,0,0xff);
    if (DAT_08a27852 == 0) {
      FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x2c,0xff,iVar5,0,0,0,0xff);
      FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x2f,0xff,iVar5,0,0,0,0xff);
    }
    else {
      FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x2d,0xff,iVar5,0,0,0,0xff);
      FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x2e,0xff,iVar5,0,0,0,0xff);
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x30,0xff,iVar5,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x31,0xff,iVar5,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x32,0xff,iVar5,0,0,0,0xff);
  }
  return 0;
}

