// FUN_08827988 @ 08827988 (size 2292)

undefined4 FUN_08827988(undefined1 *param_1)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  
  cVar3 = (char)((int)((uint)(byte)param_1[1] * 4) >> 2);
  switch(param_1[1]) {
  case 0:
    if (((DAT_08a323d0 & 2) == 0) && (iVar5 = FUN_0882155c(&DAT_08a27828), iVar5 != 0)) {
      cVar3 = FUN_0882155c(&DAT_08a27828);
      param_1[4] = cVar3 + '\b';
    }
    else {
      param_1[4] = (&DAT_089ac314)[DAT_08a2784c];
    }
    *(undefined4 *)(param_1 + 0x14) = 0x100;
    *(undefined4 *)(param_1 + 0x18) = 0x100;
    param_1[5] = 1;
    DAT_08a2784c = 0;
    DAT_08a2784d = 0;
    FUN_08921c68(&DAT_08a32360,6,0,0,0,0xfffd);
    iVar5 = FUN_0882153c(&DAT_08a27828);
    if (iVar5 == 0) {
      *param_1 = 1;
      param_1[1] = 0;
    }
    else {
      param_1[1] = param_1[1] + '\x01';
    }
    break;
  case 1:
    iVar5 = FUN_08921ad8(&DAT_08a32360);
    if (iVar5 == 0) {
      FUN_089165dc(&DAT_089f22e0,0x30001);
      param_1[5] = param_1[5] | 2;
      *(undefined4 *)(param_1 + 0x10) = 4;
      param_1[1] = param_1[1] + '\x01';
    }
    break;
  case 2:
    iVar5 = *(int *)(param_1 + 0x10);
    *(int *)(param_1 + 0x10) = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      param_1[5] = param_1[5] | 4;
      *(undefined4 *)(param_1 + 0x10) = 4;
      param_1[1] = cVar3 + '\x01';
    }
    break;
  case 3:
    iVar5 = *(int *)(param_1 + 0x10);
    *(int *)(param_1 + 0x10) = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      param_1[5] = param_1[5] | 8;
      *(undefined4 *)(param_1 + 0x10) = 4;
      param_1[1] = cVar3 + '\x01';
    }
    break;
  case 4:
    iVar5 = *(int *)(param_1 + 0x10);
    *(int *)(param_1 + 0x10) = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      param_1[5] = param_1[5] | 0x10;
      *(undefined4 *)(param_1 + 0x10) = 6;
      param_1[1] = cVar3 + '\x01';
    }
    break;
  case 5:
    iVar5 = *(int *)(param_1 + 0x10);
    *(int *)(param_1 + 0x10) = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      param_1[5] = param_1[5] | 0x20;
      param_1[1] = cVar3 + '\x01';
    }
    break;
  case 6:
    iVar5 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar5 + -0x10;
    if (iVar5 + -0x10 < 1) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      iVar5 = FUN_08821578(&DAT_08a27828);
      if (iVar5 == 0xff) {
        iVar5 = FUN_0882155c(&DAT_08a27828);
        if (iVar5 == 0) {
          *param_1 = 2;
          param_1[1] = 0;
          *(undefined4 *)(param_1 + 0x10) = 6;
          break;
        }
        bVar1 = param_1[4];
      }
      else {
        bVar1 = param_1[4];
      }
      if (bVar1 < 9) {
        FUN_08921b40(&DAT_08a32360,2,0xffffffff,0,0,0xfffd);
        param_1[1] = 0xf;
      }
      else {
        *(undefined4 *)(param_1 + 0x10) = 6;
        param_1[1] = param_1[1] + '\x01';
      }
      FUN_089165dc(&DAT_089f22e0,0x30002);
    }
    break;
  case 7:
    iVar5 = *(int *)(param_1 + 0x10);
    *(int *)(param_1 + 0x10) = iVar5 + -1;
    if (iVar5 + -1 == 0) {
      param_1[1] = cVar3 + '\x01';
    }
    break;
  case 8:
    iVar5 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar5 + -4;
    if (iVar5 + -4 < -0x3f) {
      *(undefined4 *)(param_1 + 0x14) = 0xffffffc0;
      FUN_08921b40(&DAT_08a32360,2,0xffffffff,0,0,0xfffd);
      FUN_089165dc(&DAT_089f22e0,0x30003);
      param_1[1] = 0xf;
    }
    break;
  case 9:
    iVar5 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar5 + -4;
    if (iVar5 + -4 < -0x3f) {
      *(undefined4 *)(param_1 + 0x14) = 0xffffffc0;
      param_1[5] = param_1[5] | 0x80;
      param_1[1] = 0x14;
    }
    break;
  case 10:
    iVar5 = *(int *)(param_1 + 0x14);
    *(int *)(param_1 + 0x14) = iVar5 + 4;
    if (-1 < iVar5 + 4) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      param_1[5] = param_1[5] | 0x80;
      param_1[1] = 0x14;
    }
    break;
  case 0xf:
    iVar5 = FUN_08921ad8(&DAT_08a32360);
    if (iVar5 == 0) {
      FUN_08921d44(&DAT_08a32360);
      if (DAT_08a27851 == '\0') {
        FUN_08916a9c(&DAT_089f22e0,1,0x10,0);
        bVar1 = param_1[5];
      }
      else {
        FUN_08916a9c(&DAT_089f22e0,1,0x10,1);
        bVar1 = param_1[5];
      }
      param_1[5] = bVar1 | 0xc0;
      param_1[1] = 0x14;
    }
    break;
  case 0x14:
    bVar1 = param_1[4];
    if ((0 < *(int *)(param_1 + 0x18)) &&
       (iVar5 = *(int *)(param_1 + 0x18) + -0x20, *(int *)(param_1 + 0x18) = iVar5, iVar5 < 0)) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    iVar5 = FUN_0882155c(&DAT_08a27828);
    if ((DAT_08a32130 & 0xc000) == 0) {
      if ((DAT_08a32130 & 1) == 0) {
        bVar2 = param_1[4];
        uVar4 = (uint)bVar2;
        if ((DAT_08a32138 & 0x200080) == 0) {
          if (((DAT_08a32138 & 0x80020) != 0) && (uVar4 < 9)) {
            if (uVar4 % 3 == 2) {
              if (iVar5 != 0) {
                cVar3 = FUN_0882155c(&DAT_08a27828);
                param_1[4] = cVar3 + '\b';
                param_1[5] = param_1[5] & 0x7f;
                param_1[1] = 9;
                uVar4 = (uint)(byte)param_1[4];
              }
              else {
                param_1[4] = bVar2 - 2;
                uVar4 = (uint)(byte)param_1[4];
              }
            }
            else {
              param_1[4] = bVar2 + 1;
              uVar4 = (uint)(byte)param_1[4];
            }
          }
        }
        else if (uVar4 < 9) {
          if (uVar4 % 3 == 0) {
            if (iVar5 == 0) {
              param_1[4] = bVar2 + 2;
              uVar4 = (uint)(byte)param_1[4];
            }
          }
          else {
            param_1[4] = bVar2 - 1;
            uVar4 = (uint)(byte)param_1[4];
          }
        }
        else {
          param_1[4] = 5;
          param_1[5] = param_1[5] & 0x7f;
          param_1[1] = 10;
          uVar4 = (uint)(byte)param_1[4];
        }
        cVar3 = (char)uVar4;
        if ((DAT_08a32138 & 0x100040) == 0) {
          if ((DAT_08a32138 & 0x40010) != 0) {
            if (uVar4 < 9) {
              if (uVar4 / 3 == 0) {
                param_1[4] = cVar3 + '\x06';
                uVar4 = (uint)(byte)param_1[4];
              }
              else {
                param_1[4] = cVar3 + -3;
                uVar4 = (uint)(byte)param_1[4];
              }
            }
            else {
              iVar5 = FUN_0882155c(&DAT_08a27828);
              if (uVar4 == iVar5 + 8U) {
                param_1[4] = 9;
                uVar4 = (uint)(byte)param_1[4];
              }
              else {
                param_1[4] = param_1[4] + '\x01';
                uVar4 = (uint)(byte)param_1[4];
              }
            }
          }
        }
        else if (uVar4 < 9) {
          if (uVar4 / 3 == 2) {
            param_1[4] = cVar3 + -6;
            uVar4 = (uint)(byte)param_1[4];
          }
          else {
            param_1[4] = cVar3 + '\x03';
            uVar4 = (uint)(byte)param_1[4];
          }
        }
        else if (uVar4 == 9) {
          cVar3 = FUN_0882155c(&DAT_08a27828);
          param_1[4] = cVar3 + '\b';
          uVar4 = (uint)(byte)param_1[4];
        }
        else {
          param_1[4] = cVar3 + -1;
          uVar4 = (uint)(byte)param_1[4];
        }
        if (bVar1 != uVar4) {
          *(undefined4 *)(param_1 + 0x18) = 0x100;
          FUN_089165dc(&DAT_089f22e0,3);
        }
      }
      else {
        FUN_089165dc(&DAT_089f22e0,4);
        FUN_08921b40(&DAT_08a32360,6,0,0,0,0xfffd);
        param_1[1] = 0x1e;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_089165dc(&DAT_089f22e0,0);
      param_1[1] = param_1[1] + '\x01';
    }
    break;
  case 0x15:
    if ((0 < *(int *)(param_1 + 0x18)) &&
       (iVar5 = *(int *)(param_1 + 0x18) + -0x20, *(int *)(param_1 + 0x18) = iVar5, iVar5 < 0)) {
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
    uVar4 = *(int *)(param_1 + 0x10) + 1;
    *(uint *)(param_1 + 0x10) = uVar4;
    if ((uVar4 & 8) == 0) {
      param_1[5] = param_1[5] | 0x80;
    }
    else {
      param_1[5] = param_1[5] & 0x7f;
    }
    if (0x3c < uVar4) {
      param_1[5] = param_1[5] | 0x80;
      FUN_08921b40(&DAT_08a32360,0x1e,0,0,0,0xfffd);
      if ((DAT_08a27851 == '\0') || (iVar5 = FUN_08821524(&DAT_08a27828), iVar5 == 0)) {
        FUN_08916a9c(&DAT_089f22e0,0x11,0x1e,0xffffffff);
        param_1[1] = param_1[1] + '\x01';
      }
      else {
        param_1[1] = 0x28;
      }
    }
    break;
  case 0x16:
    iVar5 = FUN_08921ad8(&DAT_08a32360);
    if (iVar5 == 0) {
      FUN_08921d44(&DAT_08a32360);
      FUN_08916790(&DAT_089f22e0,0);
      DAT_08a2784c = (&DAT_089ac138)[(byte)param_1[4]];
      if ((DAT_08a2784c == '\a') && (uVar4 = FUN_08821578(&DAT_08a27828), (uVar4 & 1) != 0)) {
        DAT_08a2784c = '\r';
      }
      return 1;
    }
    break;
  case 0x1e:
    iVar5 = FUN_08921ad8(&DAT_08a32360);
    if (iVar5 == 0) {
      *param_1 = 3;
      param_1[1] = 0;
    }
    break;
  case 0x28:
    iVar5 = FUN_08921ad8(&DAT_08a32360);
    if (iVar5 == 0) {
      *param_1 = 4;
      param_1[1] = 0;
    }
  }
  FUN_08828410(param_1);
  return 0;
}

