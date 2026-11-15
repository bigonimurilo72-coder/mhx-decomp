// FUN_0882b414 @ 0882b414 (size 2780)

void FUN_0882b414(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  float fVar10;
  undefined8 uVar11;
  
  uVar8 = DAT_08a32138;
  uVar7 = DAT_08a32130;
  cVar6 = *(char *)(param_1 + 0x24);
  if (cVar6 == '\0') {
    bVar5 = *(byte *)(param_1 + 0x26);
    if (bVar5 < 5) {
      if (bVar5 == 1) {
        uVar9 = DAT_08a32130 & 0xc000;
        uVar7 = DAT_08a32130 & 0x80020;
        uVar8 = DAT_08a32130 & 0x200080;
        if ((DAT_08a32130 & 0x3000) != 0) {
          *(undefined1 *)(param_1 + 0x26) = 0;
          *(undefined1 *)(param_1 + 0x27) = 0;
          *(undefined1 *)(param_1 + 0x28) = 1;
          FUN_089165dc(&DAT_089f22e0,1);
        }
        if (uVar7 != 0) {
          *(undefined1 *)(param_1 + 0x28) = 1;
        }
        if (uVar8 != 0) {
          *(undefined1 *)(param_1 + 0x28) = 0;
        }
        if (uVar9 != 0) {
          if (*(char *)(param_1 + 0x28) == '\0') {
            FUN_08820db8(&DAT_08a27840);
            DAT_089f29f0 = 1;
            FUN_089173b8();
            FUN_089165dc(&DAT_089f22e0,0);
          }
          else {
            *(undefined1 *)(param_1 + 0x26) = 0;
            *(undefined1 *)(param_1 + 0x27) = 0;
            *(undefined1 *)(param_1 + 0x28) = 1;
            FUN_089165dc(&DAT_089f22e0,1);
          }
        }
      }
      else if (bVar5 == 2) {
        uVar7 = DAT_08a32130 & 0xc000;
        uVar8 = DAT_08a32130 & 0x80020;
        uVar9 = DAT_08a32130 & 0x200080;
        if ((DAT_08a32130 & 0x3000) != 0) {
          *(undefined1 *)(param_1 + 0x26) = 0;
          *(undefined1 *)(param_1 + 0x27) = 1;
          *(undefined1 *)(param_1 + 0x28) = 1;
          FUN_089165dc(&DAT_089f22e0,1);
        }
        if (uVar8 != 0) {
          *(undefined1 *)(param_1 + 0x28) = 1;
        }
        if (uVar9 != 0) {
          *(undefined1 *)(param_1 + 0x28) = 0;
        }
        if (uVar7 != 0) {
          if (*(char *)(param_1 + 0x28) == '\0') {
            DAT_08a2b3fc = 1;
            FUN_089173b8(&DAT_089f22e0);
            FUN_089165dc(&DAT_089f22e0,0);
          }
          else {
            *(undefined1 *)(param_1 + 0x26) = 0;
            *(undefined1 *)(param_1 + 0x27) = 1;
            *(undefined1 *)(param_1 + 0x28) = 1;
            FUN_089165dc(&DAT_089f22e0,1);
          }
        }
      }
      else if (bVar5 == 3) {
        if ((DAT_08a32130 & 0x3000) != 0) {
          *(undefined1 *)(param_1 + 0x26) = 0;
          *(undefined1 *)(param_1 + 0x27) = 2;
          FUN_089165dc(&DAT_089f22e0,1);
        }
        bVar5 = *(byte *)(param_1 + 0x27);
        if (((uVar8 & 0x100040) != 0) || ((uVar8 & 0x40010) != 0)) {
          if (bVar5 == 5) {
            *(undefined1 *)(param_1 + 0x27) = 6;
          }
          else {
            *(byte *)(param_1 + 0x27) = bVar5 - 1;
          }
          FUN_089165dc(&DAT_089f22e0,3);
          bVar5 = *(byte *)(param_1 + 0x27);
        }
        uVar3 = DAT_089ada2c;
        uVar2 = DAT_089ada28;
        if (bVar5 < 6) {
          if (4 < bVar5) {
            bVar5 = *(byte *)(param_1 + 0x7a);
            if (((uVar8 & 0x80020) != 0) && (bVar5 < 5)) {
              *(byte *)(param_1 + 0x7a) = bVar5 + 1;
              FUN_089165dc(&DAT_089f22e0,3);
              bVar5 = *(byte *)(param_1 + 0x7a);
            }
            if (((uVar8 & 0x200080) != 0) && (bVar5 != 0)) {
              *(byte *)(param_1 + 0x7a) = bVar5 - 1;
              FUN_089165dc(&DAT_089f22e0,3);
              bVar5 = *(byte *)(param_1 + 0x7a);
            }
            uVar11 = FUN_0898bf8c(bVar5);
            uVar11 = FUN_089929a4((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar3);
            DAT_089f24e4 = FUN_08993078((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
            FUN_089168d0(&DAT_089f22e0,(int)(short)(int)((float)(int)DAT_089f24e4 * 0.5));
          }
        }
        else if (bVar5 < 7) {
          bVar5 = *(byte *)(param_1 + 0x7b);
          if (((uVar8 & 0x80020) != 0) && (bVar5 < 5)) {
            *(byte *)(param_1 + 0x7b) = bVar5 + 1;
            FUN_089165dc(&DAT_089f22e0,3);
            bVar5 = *(byte *)(param_1 + 0x7b);
          }
          if (((uVar8 & 0x200080) != 0) && (bVar5 != 0)) {
            *(byte *)(param_1 + 0x7b) = bVar5 - 1;
            FUN_089165dc(&DAT_089f22e0,3);
            bVar5 = *(byte *)(param_1 + 0x7b);
          }
          uVar11 = FUN_0898bf8c(bVar5);
          uVar11 = FUN_089929a4((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),uVar2,uVar3);
          DAT_089f24ea = FUN_08993078((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
          FUN_08916904(&DAT_089f22e0);
          FUN_08916944(&DAT_089f22e0);
        }
      }
      else {
        if (bVar5 == 4) {
          uVar1 = *(undefined1 *)(param_1 + 1);
          do {
            switch(uVar1) {
            case 0:
              FUN_08921b40(&DAT_08a32360,0x10,0,0,0,0xfffd);
              *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
              goto LAB_0882bd5c;
            case 1:
              iVar4 = FUN_08921ad8(&DAT_08a32360);
              if (iVar4 == 0) {
                iVar4 = FUN_0881c4a4(&DAT_08a32378);
                if (iVar4 == 1) {
                  *(undefined1 *)(param_1 + 2) = 0;
                }
                else {
                  *(undefined1 *)(param_1 + 2) = 1;
                }
                FUN_08921c68(&DAT_08a32360,0x10,0,0,0,0xfffd);
                *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
                goto LAB_0882bd5c;
              }
              cVar6 = *(char *)(param_1 + 0x26);
              break;
            case 2:
              iVar4 = FUN_08921ad8(&DAT_08a32360);
              if (iVar4 == 0) {
                iVar4 = FUN_0881dba0(&DAT_08a32378);
                if ((iVar4 == 0) && (*(char *)(param_1 + 2) == '\0')) {
                  *(undefined1 *)(param_1 + 1) = 4;
                }
                else {
                  FUN_0881da7c(&DAT_08a32378);
                  if (DAT_08a3237c == '\0') {
                    FUN_0881bcec(&DAT_08a32378,0);
                    *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
                  }
                  else {
                    FUN_0881bcec(&DAT_08a32378,1);
                    *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
                  }
                }
                goto LAB_0882bd5c;
              }
              cVar6 = *(char *)(param_1 + 0x26);
              break;
            case 3:
              iVar4 = FUN_0881ce94(&DAT_08a32378);
              if (iVar4 == 0) {
                *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
                goto LAB_0882bd5c;
              }
              cVar6 = *(char *)(param_1 + 0x26);
              break;
            case 4:
              iVar4 = FUN_0881d468(&DAT_08a32378,0);
              if (iVar4 == 0) {
                *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
                goto LAB_0882bd5c;
              }
              cVar6 = *(char *)(param_1 + 0x26);
              break;
            case 5:
              iVar4 = FUN_08921ad8(&DAT_08a32360);
              if (iVar4 == 0) {
                iVar4 = FUN_0881b75c(&DAT_08a32378);
                if (iVar4 == 0) {
                  FUN_08921b40(&DAT_08a32360,0x10,0,0,0,0xfffd);
                  *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
                }
                goto LAB_0882bd5c;
              }
              cVar6 = *(char *)(param_1 + 0x26);
              break;
            case 6:
              iVar4 = FUN_08921ad8(&DAT_08a32360);
              if (iVar4 == 0) {
                FUN_08921c68(&DAT_08a32360,0x10,0,0,0,0xfffd);
                *(char *)(param_1 + 1) = *(char *)(param_1 + 1) + '\x01';
              }
LAB_0882bd5c:
              cVar6 = *(char *)(param_1 + 0x26);
              break;
            case 7:
              iVar4 = FUN_08921ad8(&DAT_08a32360);
              if (iVar4 == 0) {
                *(undefined1 *)(param_1 + 0x26) = 0;
                *(undefined1 *)(param_1 + 0x27) = 4;
                *(undefined1 *)(param_1 + 1) = 0;
                goto LAB_0882bd5c;
              }
              cVar6 = *(char *)(param_1 + 0x26);
              break;
            default:
              cVar6 = *(char *)(param_1 + 0x26);
            }
            if (cVar6 == '\0') {
              return;
            }
            FUN_0881801c(&DAT_089f2a00);
            FUN_0882a5c4(&DAT_08a32870);
            FUN_089226a4(&DAT_08a324a8,1);
            uVar1 = *(undefined1 *)(param_1 + 1);
          } while( true );
        }
        if ((DAT_08a32138 & 0x200080) != 0) {
          *(undefined1 *)(param_1 + 0x24) = 0xff;
          *(undefined4 *)(param_1 + 0x18) = 0x40400000;
          *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) + 1.0;
          *(undefined4 *)(param_1 + 0x34) = 0xf0ffffff;
          *(undefined4 *)(param_1 + 0x14) = 0xc30d0000;
          *(undefined4 *)(param_1 + 0x30) = 0xfffffff;
          FUN_089165dc(&DAT_089f22e0,6);
          return;
        }
        bVar5 = *(byte *)(param_1 + 0x27);
        if ((DAT_08a32138 & 0x100040) != 0) {
          if (bVar5 < 4) {
            *(byte *)(param_1 + 0x27) = bVar5 + 1;
          }
          else {
            *(undefined1 *)(param_1 + 0x27) = 0;
          }
          FUN_089165dc(&DAT_089f22e0,3);
          bVar5 = *(byte *)(param_1 + 0x27);
        }
        if ((uVar8 & 0x40010) != 0) {
          if (bVar5 == 0) {
            *(undefined1 *)(param_1 + 0x27) = 4;
          }
          else {
            *(byte *)(param_1 + 0x27) = bVar5 - 1;
          }
          FUN_089165dc(&DAT_089f22e0,3);
          bVar5 = *(byte *)(param_1 + 0x27);
        }
        if (bVar5 < 5) {
          uVar7 = uVar7 & 0xc000;
          if (bVar5 == 1) {
            if (uVar7 != 0) {
              *(undefined1 *)(param_1 + 0x26) = 2;
              FUN_089165dc(&DAT_089f22e0,0);
            }
          }
          else if (bVar5 == 2) {
            if (uVar7 != 0) {
              *(undefined1 *)(param_1 + 0x26) = 3;
              *(undefined1 *)(param_1 + 0x27) = 5;
              FUN_089165dc(&DAT_089f22e0,0);
            }
          }
          else if (bVar5 == 3) {
            if (uVar7 != 0) {
              *(undefined1 *)(param_1 + 0x24) = 1;
              *(undefined4 *)(param_1 + 0x18) = 0xc0400000;
              *(undefined4 *)(param_1 + 0x1c) = 0x43070000;
              *(undefined4 *)(param_1 + 0x38) = 0xfffffff;
              *(undefined4 *)(param_1 + 0x34) = 0xf0ffffff;
              *(undefined1 *)(param_1 + 0x27) = 0;
              FUN_089165dc(&DAT_089f22e0,0);
            }
          }
          else if (bVar5 == 4) {
            if (uVar7 != 0) {
              iVar4 = FUN_0882153c(&DAT_08a27828);
              if (iVar4 == 0) {
                FUN_089165dc(&DAT_089f22e0,2);
              }
              else {
                *(undefined1 *)(param_1 + 0x26) = 4;
                FUN_089165dc(&DAT_089f22e0,0);
              }
            }
          }
          else if (uVar7 != 0) {
            iVar4 = FUN_08820d70(&DAT_08a27840);
            if (iVar4 == 0) {
              FUN_089165dc(&DAT_089f22e0,2);
            }
            else {
              *(undefined1 *)(param_1 + 0x26) = 1;
              FUN_089165dc(&DAT_089f22e0,0);
            }
          }
        }
      }
    }
  }
  else if (cVar6 < '\0') {
    *(char *)(param_1 + 0x24) = cVar6 + -1;
    iVar4 = (int)*(char *)(param_1 + 0x24);
    if (iVar4 < -6) {
      *(undefined1 *)(param_1 + 0x24) = 0;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + -1;
      *(undefined1 *)(param_1 + 0x27) = 0;
    }
    else {
      fVar10 = *(float *)(param_1 + 0x18) - (float)(iVar4 * 6 + -3);
      *(float *)(param_1 + 0xc) = *(float *)(param_1 + 0xc) - (float)(iVar4 * 2 + -1);
      iVar4 = iVar4 * 0x10000000 + 0x10000000;
      *(float *)(param_1 + 0x18) = fVar10;
      *(float *)(param_1 + 0x14) = fVar10 + -138.0;
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + iVar4;
      *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) - iVar4;
    }
  }
  else {
    *(char *)(param_1 + 0x24) = cVar6 + '\x01';
    iVar4 = (int)*(char *)(param_1 + 0x24);
    if (iVar4 < 7) {
      fVar10 = *(float *)(param_1 + 0x18) - (float)(iVar4 * 6 + 3);
      iVar4 = iVar4 * 0x10000000 + -0x10000000;
      *(float *)(param_1 + 0x18) = fVar10;
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) - iVar4;
      *(float *)(param_1 + 0x1c) = fVar10 + 138.0;
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar4;
    }
    else {
      *(undefined1 *)(param_1 + 0x24) = 0;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + '\x01';
      *(undefined1 *)(param_1 + 0x27) = 0;
      *(undefined1 *)(param_1 + 0x81) = 0;
      *(undefined1 *)(param_1 + 0x82) = 0;
    }
  }
  return;
}

