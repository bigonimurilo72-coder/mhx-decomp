// FUN_08824b34 @ 08824b34 (size 1852)

void FUN_08824b34(int param_1)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  
  uVar6 = DAT_08a32138;
  uVar4 = DAT_08a32130;
  if (*(char *)(param_1 + 0x1c) == '\0') {
    bVar1 = *(byte *)(param_1 + 0x2b);
    if (bVar1 == 0) {
      uVar7 = DAT_08a32138 & 0x100040;
      uVar5 = DAT_08a32138 & 0x40010;
      if ((*(char *)(param_1 + 0x2c) == '\0') && ((DAT_08a32130 & 0x14c050) != 0)) {
        *(undefined1 *)(param_1 + 0x2c) = 1;
      }
      if ((uVar4 & 0xc000) != 0) {
        switch(*(undefined1 *)(param_1 + 0x1e)) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
          *(undefined1 *)(param_1 + 0x2b) = 1;
          *(undefined1 *)(param_1 + 0x2a) = 0;
          FUN_089165dc(&DAT_089f22e0,0);
          break;
        case 6:
          *(undefined1 *)(param_1 + 0x2b) = 2;
          *(undefined1 *)(param_1 + 0x2a) = 0;
          FUN_089165dc(&DAT_089f22e0,0);
          break;
        case 7:
          FUN_08822b9c(&DAT_08a32740);
          FUN_08824164(param_1);
          FUN_089165dc(&DAT_089f22e0,0);
        }
      }
      if ((uVar6 & 0x3000) != 0) {
        *(undefined1 *)(param_1 + 0x1c) = 0xff;
        *(undefined4 *)(param_1 + 0x18) = 0x40400000;
        *(float *)(param_1 + 0xc) = -138.0 - *(float *)(param_1 + 0xc);
        *(undefined4 *)(param_1 + 0x24) = 0xf0ffffff;
        *(undefined4 *)(param_1 + 0x20) = 0xfffffff;
        FUN_089165dc(&DAT_089f22e0,1);
      }
      if (uVar7 != 0) {
        if (*(byte *)(param_1 + 0x1e) < 7) {
          *(byte *)(param_1 + 0x1e) = *(byte *)(param_1 + 0x1e) + 1;
        }
        else {
          *(undefined1 *)(param_1 + 0x1e) = 0;
        }
        FUN_089165dc(&DAT_089f22e0,3);
      }
      if (uVar5 != 0) {
        if (*(char *)(param_1 + 0x1e) == '\0') {
          *(undefined1 *)(param_1 + 0x1e) = 7;
        }
        else {
          *(char *)(param_1 + 0x1e) = *(char *)(param_1 + 0x1e) + -1;
        }
        FUN_089165dc(&DAT_089f22e0,3);
      }
    }
    else if (bVar1 < 2) {
      uVar5 = DAT_08a32138 & 0x100040;
      uVar6 = DAT_08a32138 & 0x40010;
      uVar4 = DAT_08a32130 & 0x3000;
      if ((DAT_08a32130 & 0xc000) != 0) {
        if (*(byte *)(param_1 + 0x2a) < 7) {
          iVar2 = param_1 + (uint)*(byte *)(param_1 + 0x1e);
          pbVar3 = &DAT_089ac0b0 + *(byte *)(param_1 + 0x1e);
          switch(*(byte *)(param_1 + 0x2a)) {
          case 0:
            *(undefined1 *)(iVar2 + 0x2d) = 9;
            *(undefined2 *)(&DAT_08a32740 + (uint)*pbVar3 * 2) = 0x4000;
            break;
          case 1:
            if (*(char *)(param_1 + 4) == '\0') {
              *(undefined1 *)(iVar2 + 0x2d) = 10;
              bVar1 = *pbVar3;
            }
            else {
              *(undefined1 *)(iVar2 + 0x2d) = 0x1f;
              bVar1 = *pbVar3;
            }
            *(undefined2 *)(&DAT_08a32740 + (uint)bVar1 * 2) = 0x8000;
            break;
          case 2:
            if (*(char *)(param_1 + 4) == '\0') {
              *(undefined1 *)(iVar2 + 0x2d) = 0xb;
              bVar1 = *pbVar3;
            }
            else {
              *(undefined1 *)(iVar2 + 0x2d) = 0x21;
              bVar1 = *pbVar3;
            }
            *(undefined2 *)(&DAT_08a32740 + (uint)bVar1 * 2) = 0x2000;
            break;
          case 3:
            if (*(char *)(param_1 + 4) == '\0') {
              *(undefined1 *)(iVar2 + 0x2d) = 0xc;
              bVar1 = *pbVar3;
            }
            else {
              *(undefined1 *)(iVar2 + 0x2d) = 0x20;
              bVar1 = *pbVar3;
            }
            *(undefined2 *)(&DAT_08a32740 + (uint)bVar1 * 2) = 0x1000;
            break;
          case 4:
            if (*(char *)(param_1 + 4) == '\0') {
              *(undefined1 *)(iVar2 + 0x2d) = 0xd;
              *(undefined2 *)(&DAT_08a32740 + (uint)*pbVar3 * 2) = 0x100;
            }
            else {
              *(undefined1 *)(iVar2 + 0x2d) = 0xf;
              *(undefined2 *)(&DAT_08a32740 + (uint)*pbVar3 * 2) = 0;
            }
            break;
          case 5:
            *(undefined1 *)(iVar2 + 0x2d) = 0xe;
            *(undefined2 *)(&DAT_08a32740 + (uint)*pbVar3 * 2) = 0x200;
            break;
          case 6:
            *(undefined1 *)(iVar2 + 0x2d) = 0xf;
            *(undefined2 *)(&DAT_08a32740 + (uint)*pbVar3 * 2) = 0;
          }
        }
        *(undefined1 *)(param_1 + 0x2b) = 0;
        FUN_089165dc(&DAT_089f22e0,0);
      }
      if (uVar4 != 0) {
        *(undefined1 *)(param_1 + 0x2b) = 0;
        FUN_089165dc(&DAT_089f22e0,1);
      }
      if (*(char *)(param_1 + 4) == '\0') {
        if (uVar5 != 0) {
          if (*(byte *)(param_1 + 0x2a) < 6) {
            *(byte *)(param_1 + 0x2a) = *(byte *)(param_1 + 0x2a) + 1;
          }
          else {
            *(undefined1 *)(param_1 + 0x2a) = 0;
          }
          FUN_089165dc(&DAT_089f22e0,3);
        }
        if (uVar6 != 0) {
          if (*(char *)(param_1 + 0x2a) == '\0') {
            *(undefined1 *)(param_1 + 0x2a) = 6;
          }
          else {
            *(char *)(param_1 + 0x2a) = *(char *)(param_1 + 0x2a) + -1;
          }
          FUN_089165dc(&DAT_089f22e0,3);
        }
      }
      else {
        if (uVar5 != 0) {
          if (*(byte *)(param_1 + 0x2a) < 4) {
            *(byte *)(param_1 + 0x2a) = *(byte *)(param_1 + 0x2a) + 1;
          }
          else {
            *(undefined1 *)(param_1 + 0x2a) = 0;
          }
          FUN_089165dc(&DAT_089f22e0,3);
        }
        if (uVar6 != 0) {
          if (*(char *)(param_1 + 0x2a) == '\0') {
            *(undefined1 *)(param_1 + 0x2a) = 4;
          }
          else {
            *(char *)(param_1 + 0x2a) = *(char *)(param_1 + 0x2a) + -1;
          }
          FUN_089165dc(&DAT_089f22e0,3);
        }
      }
    }
    else if (bVar1 < 3) {
      uVar4 = DAT_08a32138 & 0x100040;
      uVar6 = DAT_08a32138 & 0x40010;
      uVar5 = DAT_08a32130 & 0x3000;
      if ((DAT_08a32130 & 0xc000) != 0) {
        bVar1 = *(byte *)(param_1 + 0x2a);
        if (bVar1 == 0) {
          FUN_08822c58(&DAT_08a32740);
          *(undefined1 *)(param_1 + 0x2b) = 0;
        }
        else if (bVar1 < 2) {
          if (*(char *)(param_1 + 4) == '\0') {
            FUN_08822c7c();
            *(undefined1 *)(param_1 + 0x2b) = 0;
          }
          else {
            FUN_08822c9c(&DAT_08a32740);
            *(undefined1 *)(param_1 + 0x2b) = 0;
          }
        }
        else if (bVar1 < 3) {
          FUN_08822c9c(&DAT_08a32740);
          *(undefined1 *)(param_1 + 0x2b) = 0;
        }
        else {
          *(undefined1 *)(param_1 + 0x2b) = 0;
        }
        FUN_089165dc(&DAT_089f22e0,0);
      }
      if (uVar5 != 0) {
        *(undefined1 *)(param_1 + 0x2b) = 0;
        FUN_089165dc(&DAT_089f22e0,1);
      }
      if (*(char *)(param_1 + 4) == '\0') {
        if (uVar4 != 0) {
          if (*(byte *)(param_1 + 0x2a) < 2) {
            *(byte *)(param_1 + 0x2a) = *(byte *)(param_1 + 0x2a) + 1;
          }
          else {
            *(undefined1 *)(param_1 + 0x2a) = 0;
          }
          FUN_089165dc(&DAT_089f22e0,3);
        }
        if (uVar6 != 0) {
          if (*(char *)(param_1 + 0x2a) == '\0') {
            *(undefined1 *)(param_1 + 0x2a) = 2;
          }
          else {
            *(char *)(param_1 + 0x2a) = *(char *)(param_1 + 0x2a) + -1;
          }
          FUN_089165dc(&DAT_089f22e0,3);
        }
      }
      else {
        if (uVar4 != 0) {
          if (*(char *)(param_1 + 0x2a) == '\0') {
            *(undefined1 *)(param_1 + 0x2a) = 1;
          }
          else {
            *(undefined1 *)(param_1 + 0x2a) = 0;
          }
          FUN_089165dc(&DAT_089f22e0,3);
        }
        if (uVar6 != 0) {
          if (*(char *)(param_1 + 0x2a) == '\0') {
            *(undefined1 *)(param_1 + 0x2a) = 1;
          }
          else {
            *(char *)(param_1 + 0x2a) = *(char *)(param_1 + 0x2a) + -1;
          }
          FUN_089165dc(&DAT_089f22e0,3);
        }
      }
    }
  }
  else {
    *(char *)(param_1 + 0x1c) = *(char *)(param_1 + 0x1c) + -1;
    iVar2 = (int)*(char *)(param_1 + 0x1c);
    if (iVar2 < -6) {
      *(undefined1 *)(param_1 + 0x1c) = 0;
      *(undefined1 *)(param_1 + 0x1d) = 0;
      *(undefined1 *)(param_1 + 0x1e) = 2;
    }
    else {
      fVar8 = *(float *)(param_1 + 0x18) - (float)(iVar2 * 6 + -3);
      iVar2 = iVar2 * 0x10000000 + 0x10000000;
      *(float *)(param_1 + 0x18) = fVar8;
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + iVar2;
      *(float *)(param_1 + 0xc) = fVar8 + -138.0;
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) - iVar2;
    }
  }
  return;
}

