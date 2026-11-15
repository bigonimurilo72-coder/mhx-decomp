// FUN_08833208 @ 08833208 (size 2956)

undefined4 FUN_08833208(undefined1 *param_1)

{
  short sVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char cVar7;
  char cVar8;
  
  uVar3 = (uint)(byte)param_1[1];
  bVar2 = true;
  if (uVar3 < 0x3f) {
    cVar7 = (char)((int)(uVar3 * 4) >> 2);
    switch(uVar3) {
    case 0:
      FUN_08921c68(&DAT_08a32360,0x14,0,0,0,0xfffd);
      param_1[2] = 0;
      param_1[3] = 0;
      *(undefined2 *)(param_1 + 0x76) = 0xff00;
      *(undefined2 *)(param_1 + 0x74) = 0xff00;
      *(undefined2 *)(param_1 + 0x7a) = 0x100;
      *(undefined2 *)(param_1 + 0x78) = 0x100;
      bVar2 = false;
      param_1[1] = param_1[1] + '\x01';
      break;
    case 1:
      iVar4 = FUN_08921ad8(&DAT_08a32360);
      if (iVar4 == 0) {
        param_1[1] = param_1[1] + '\x01';
      }
      bVar2 = false;
      break;
    case 2:
      *(short *)(param_1 + 0x78) = *(short *)(param_1 + 0x78) + -0x20;
      if (*(short *)(param_1 + 0x78) < 0) {
        *(undefined2 *)(param_1 + 0x78) = 0;
        param_1[1] = cVar7 + '\x01';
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
          param_1[2] = param_1[2] ^ 1;
          FUN_089165dc(&DAT_089f22e0,3);
        }
      }
      else {
        FUN_089165dc(&DAT_089f22e0,0);
        if (param_1[2] == '\0') {
          FUN_08921b40(&DAT_08a32360,0x14,0,0,0,0xfffd);
          param_1[1] = 0x32;
        }
        else {
          param_1[3] = 0;
          param_1[1] = param_1[1] + '\x01';
        }
      }
      break;
    case 4:
      *(short *)(param_1 + 0x74) = *(short *)(param_1 + 0x74) + 0x20;
      *(short *)(param_1 + 0x78) = *(short *)(param_1 + 0x78) + -0x20;
      if (0 < *(short *)(param_1 + 0x74)) {
        *(undefined2 *)(param_1 + 0x74) = 0;
      }
      if (*(short *)(param_1 + 0x78) < -0x100) {
        *(undefined2 *)(param_1 + 0x78) = 0xff00;
        param_1[1] = cVar7 + '\x01';
      }
      break;
    case 5:
      if ((DAT_08a32130 & 0xc008) == 0) {
        if ((DAT_08a32138 & 0x40010) == 0) {
          if ((DAT_08a32138 & 0x100040) == 0) {
            if ((DAT_08a32130 & 0x3000) != 0) {
              FUN_089165dc(&DAT_089f22e0,1);
              param_1[1] = param_1[1] + '\x01';
            }
          }
          else {
            param_1[3] = param_1[3] + '\x01';
            if (3 < (byte)param_1[3]) {
              param_1[3] = 0;
            }
            FUN_089165dc(&DAT_089f22e0,3);
          }
        }
        else {
          if (param_1[3] == '\0') {
            param_1[3] = 3;
          }
          else {
            param_1[3] = param_1[3] + -1;
          }
          FUN_089165dc(&DAT_089f22e0,3);
        }
      }
      else {
        FUN_08921b40(&DAT_08a32360,0x14,0,0,0,0xfffd);
        FUN_089165dc(&DAT_089f22e0,0);
        param_1[1] = 0x3c;
      }
      break;
    case 6:
      *(short *)(param_1 + 0x74) = *(short *)(param_1 + 0x74) + -0x20;
      *(short *)(param_1 + 0x78) = *(short *)(param_1 + 0x78) + 0x20;
      if (*(short *)(param_1 + 0x74) < -0x100) {
        *(undefined2 *)(param_1 + 0x74) = 0xff00;
      }
      if (0 < *(short *)(param_1 + 0x78)) {
        *(undefined2 *)(param_1 + 0x78) = 0;
        param_1[1] = 3;
      }
      break;
    default:
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
      switch(uVar3) {
      case 0x32:
        iVar4 = FUN_08921ad8(&DAT_08a32360);
        if (iVar4 == 0) {
          FUN_08916a9c(&DAT_089f22e0,0x11,0x3c,0xffffffff);
          *(undefined4 *)(param_1 + 8) = 0x3c;
          param_1[1] = param_1[1] + '\x01';
        }
        break;
      case 0x33:
        iVar4 = *(int *)(param_1 + 8);
        if (iVar4 != 0) {
          iVar4 = iVar4 + -1;
          *(int *)(param_1 + 8) = iVar4;
        }
        if (iVar4 == 0) {
          FUN_08921d44(&DAT_08a32360);
          DAT_08a32380 = DAT_08a32380 | 4;
          FUN_0891675c(&DAT_089f22e0);
          FUN_089173b8(&DAT_089f22e0);
          FUN_089226a4(&DAT_08a324a8,1);
          FUN_08912834(&DAT_08a32778,0,0,0);
          FUN_08913e9c(&DAT_08a32778,6,1);
          FUN_08923024(&DAT_08a27310,0xb,0,"rockx/x_se_com.ldt");
          FUN_089233ac(&DAT_08a27310);
          param_1[1] = param_1[1] + '\x01';
          return 0;
        }
        break;
      case 0x34:
        FUN_08921c68(&DAT_08a32360,0x14,0,0,0,0xfffd);
        param_1[1] = 3;
        param_1[2] = 0;
        param_1[3] = 0;
        break;
      case 0x3c:
        iVar4 = FUN_08921ad8(&DAT_08a32360);
        if (iVar4 == 0) {
          FUN_08916a9c(&DAT_089f22e0,0x11,0x3c,0xffffffff);
          *(undefined4 *)(param_1 + 8) = 0x3c;
          param_1[1] = param_1[1] + '\x01';
        }
        break;
      case 0x3d:
        iVar4 = *(int *)(param_1 + 8);
        if (iVar4 != 0) {
          iVar4 = iVar4 + -1;
          *(int *)(param_1 + 8) = iVar4;
        }
        if (iVar4 == 0) {
          FUN_08921d44(&DAT_08a32360);
          DAT_08a32380 = DAT_08a32380 | 4;
          FUN_0891675c(&DAT_089f22e0);
          FUN_089173b8(&DAT_089f22e0);
          FUN_089226a4(&DAT_08a324a8,1);
          FUN_08912834(&DAT_08a32778,(int)(char)param_1[3],0,0);
          FUN_08913e9c(&DAT_08a32778,6,1);
          FUN_08923024(&DAT_08a27310,0xb,0,"rockx/x_se_com.ldt");
          FUN_089233ac(&DAT_08a27310);
          param_1[1] = param_1[1] + '\x01';
          return 0;
        }
        break;
      case 0x3e:
        FUN_08921c68(&DAT_08a32360,0x14,0,0,0,0xfffd);
        param_1[1] = 5;
      }
    }
  }
  else if (uVar3 < 0x65) {
    if (99 < uVar3) {
      FUN_08921b40(&DAT_08a32360,0x14,0,0,0,0xfffd);
      param_1[1] = param_1[1] + '\x01';
    }
  }
  else if ((uVar3 < 0x66) && (iVar4 = FUN_08921ad8(&DAT_08a32360), iVar4 == 0)) {
    DAT_08a32378 = 0;
    FUN_0881c4a4(&DAT_08a32378);
    FUN_0881baf8(&DAT_08a32378);
    FUN_0881bb00(&DAT_08a32378);
    DAT_08a32378 = 1;
    FUN_08921c68(&DAT_08a32360,0x14,0,0,0,0xfffd);
    *param_1 = 4;
    param_1[1] = 2;
    return 0;
  }
  FUN_0883026c(param_1);
  FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x33,0xff,0,0,0,0,0xff);
  if (((bVar2) && (0 < *(short *)(param_1 + 0x7a))) &&
     (*(short *)(param_1 + 0x7a) = *(short *)(param_1 + 0x7a) + -0x20,
     *(short *)(param_1 + 0x7a) < 0)) {
    *(undefined2 *)(param_1 + 0x7a) = 0;
  }
  uVar3 = 0x1b;
  sVar1 = *(short *)(param_1 + 0x7a);
  while( true ) {
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,uVar3 & 0xff,0xff,(int)sVar1,0,0,0,0xff);
    uVar3 = uVar3 + 1;
    if (0x1f < (int)uVar3) break;
    sVar1 = *(short *)(param_1 + 0x7a);
  }
  uVar5 = 0x20;
  uVar3 = 0x20;
  do {
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,uVar3,0xff,0,0,0,0,0xff);
    uVar5 = uVar5 + 1;
    uVar3 = uVar5 & 0xff;
  } while ((int)uVar5 < 0x24);
  iVar4 = (int)*(short *)(param_1 + 0x78);
  uVar3 = (iVar4 + 0xff) * 0x10000 >> 0x10;
  if ((int)uVar3 < 0x100) {
    if ((int)uVar3 < 0) {
      uVar3 = 0;
    }
  }
  else {
    uVar3 = 0xff;
  }
  if (uVar3 != 0) {
    uVar3 = uVar3 & 0xff;
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x24,uVar3,iVar4,0,0,0,0xff);
    if (param_1[2] == '\0') {
      FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x2c,uVar3,(int)*(short *)(param_1 + 0x78),0,0,0,
                   0xff);
      FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x2f,uVar3,(int)*(short *)(param_1 + 0x78),0,0,0,
                   0xff);
      sVar1 = *(short *)(param_1 + 0x78);
    }
    else {
      FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x2d,uVar3,(int)*(short *)(param_1 + 0x78),0,0,0,
                   0xff);
      FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x2e,uVar3,(int)*(short *)(param_1 + 0x78),0,0,0,
                   0xff);
      sVar1 = *(short *)(param_1 + 0x78);
    }
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x34,uVar3,(int)sVar1,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x35,uVar3,(int)*(short *)(param_1 + 0x78),0,0,0,0xff
                );
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x36,uVar3,(int)*(short *)(param_1 + 0x78),0,0,0,0xff
                );
    iVar4 = (int)*(short *)(param_1 + 0x78);
  }
  if (iVar4 < 0) {
    iVar4 = (iVar4 + 0x100) * 0x10000 >> 0x10;
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x24,0xff,iVar4,0,0,0,0xff);
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,0x41,0xff,iVar4,0,0,0,0xff);
    uVar3 = 0;
    cVar7 = '7';
    cVar8 = '8';
    do {
      if (uVar3 == (byte)param_1[3]) {
        FUN_08833d9c(0x3f800000,0x3f800000,param_1,cVar7,0xff,iVar4,0,0,0,0xff);
      }
      else {
        FUN_08833d9c(0x3f800000,0x3f800000,param_1,cVar8,0xff,iVar4,0,0,0,0xff);
      }
      FUN_08833d9c(0x3f800000,0x3f800000,param_1,uVar3 + 0x42 & 0xff,0xff,iVar4,0,0,0,0xff);
      uVar3 = uVar3 + 1;
      cVar7 = cVar7 + '\x02';
      cVar8 = cVar8 + '\x02';
    } while ((int)uVar3 < 4);
  }
  if (-0x100 < *(short *)(param_1 + 0x74)) {
    FUN_08833d9c(0x3f800000,0x3f800000,param_1,param_1[3] + 'G',0xff,(int)*(short *)(param_1 + 0x74)
                 ,0,0,0,0xff);
    uVar3 = 0x4c;
    iVar4 = 0;
    do {
      FUN_08833d9c(0x3f800000,0x3f800000,param_1,uVar3 & 0xff,0xff,(int)*(short *)(param_1 + 0x74),0
                   ,0,0,0xff);
      iVar6 = iVar4 + 1;
      uVar3 = iVar4 + 0x4d;
      iVar4 = iVar6;
    } while (iVar6 < 4);
  }
  return 0;
}

