// FUN_0882bef8 @ 0882bef8 (size 1864)

void FUN_0882bef8(int param_1)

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
  if (*(char *)(param_1 + 0x24) == '\0') {
    bVar1 = *(byte *)(param_1 + 0x81);
    if (bVar1 == 0) {
      uVar7 = DAT_08a32138 & 0x100040;
      uVar5 = DAT_08a32138 & 0x40010;
      if ((*(char *)(param_1 + 0x82) == '\0') && ((DAT_08a32130 & 0x14c050) != 0)) {
        *(undefined1 *)(param_1 + 0x82) = 1;
      }
      if ((uVar4 & 0xc000) != 0) {
        switch(*(undefined1 *)(param_1 + 0x27)) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
          *(undefined1 *)(param_1 + 0x81) = 1;
          *(undefined1 *)(param_1 + 0x80) = 0;
          FUN_089165dc(&DAT_089f22e0,0);
          break;
        case 6:
          *(undefined1 *)(param_1 + 0x81) = 2;
          *(undefined1 *)(param_1 + 0x80) = 0;
          FUN_089165dc(&DAT_089f22e0,0);
          break;
        case 7:
          FUN_08822b9c(&DAT_08a32740);
          FUN_0882a558(param_1);
          FUN_089165dc(&DAT_089f22e0,0);
        }
      }
      if ((uVar6 & 0x3000) != 0) {
        *(undefined1 *)(param_1 + 0x24) = 0xff;
        *(undefined4 *)(param_1 + 0x1c) = 0x40400000;
        *(float *)(param_1 + 0x18) = -138.0 - *(float *)(param_1 + 0x18);
        *(undefined4 *)(param_1 + 0x38) = 0xf0ffffff;
        *(undefined4 *)(param_1 + 0x34) = 0xfffffff;
        FUN_089165dc(&DAT_089f22e0,1);
      }
      if (uVar7 != 0) {
        if (*(byte *)(param_1 + 0x27) < 7) {
          *(byte *)(param_1 + 0x27) = *(byte *)(param_1 + 0x27) + 1;
        }
        else {
          *(undefined1 *)(param_1 + 0x27) = 0;
        }
        FUN_089165dc(&DAT_089f22e0,3);
      }
      if (uVar5 != 0) {
        if (*(char *)(param_1 + 0x27) == '\0') {
          *(undefined1 *)(param_1 + 0x27) = 7;
        }
        else {
          *(char *)(param_1 + 0x27) = *(char *)(param_1 + 0x27) + -1;
        }
        FUN_089165dc(&DAT_089f22e0,3);
      }
    }
    else if (bVar1 < 2) {
      uVar5 = DAT_08a32138 & 0x100040;
      uVar6 = DAT_08a32138 & 0x40010;
      uVar4 = DAT_08a32130 & 0x3000;
      if ((DAT_08a32130 & 0xc000) != 0) {
        if (*(byte *)(param_1 + 0x80) < 7) {
          iVar2 = param_1 + (uint)*(byte *)(param_1 + 0x27);
          pbVar3 = &DAT_089ad9dc + *(byte *)(param_1 + 0x27);
          switch(*(byte *)(param_1 + 0x80)) {
          case 0:
            *(undefined1 *)(iVar2 + 0x83) = 0x19;
            *(undefined2 *)(&DAT_08a32740 + (uint)*pbVar3 * 2) = 0x4000;
            break;
          case 1:
            if (*(char *)(param_1 + 5) == '\0') {
              *(undefined1 *)(iVar2 + 0x83) = 0x1a;
              bVar1 = *pbVar3;
            }
            else {
              *(undefined1 *)(iVar2 + 0x83) = 0x4a;
              bVar1 = *pbVar3;
            }
            *(undefined2 *)(&DAT_08a32740 + (uint)bVar1 * 2) = 0x8000;
            break;
          case 2:
            if (*(char *)(param_1 + 5) == '\0') {
              *(undefined1 *)(iVar2 + 0x83) = 0x1b;
              bVar1 = *pbVar3;
            }
            else {
              *(undefined1 *)(iVar2 + 0x83) = 0x4c;
              bVar1 = *pbVar3;
            }
            *(undefined2 *)(&DAT_08a32740 + (uint)bVar1 * 2) = 0x2000;
            break;
          case 3:
            if (*(char *)(param_1 + 5) == '\0') {
              *(undefined1 *)(iVar2 + 0x83) = 0x1c;
              bVar1 = *pbVar3;
            }
            else {
              *(undefined1 *)(iVar2 + 0x83) = 0x4b;
              bVar1 = *pbVar3;
            }
            *(undefined2 *)(&DAT_08a32740 + (uint)bVar1 * 2) = 0x1000;
            break;
          case 4:
            if (*(char *)(param_1 + 5) == '\0') {
              *(undefined1 *)(iVar2 + 0x83) = 0x3d;
              *(undefined2 *)(&DAT_08a32740 + (uint)*pbVar3 * 2) = 0x100;
            }
            else {
              *(undefined1 *)(iVar2 + 0x83) = 0x41;
              *(undefined2 *)(&DAT_08a32740 + (uint)*pbVar3 * 2) = 0;
            }
            break;
          case 5:
            *(undefined1 *)(iVar2 + 0x83) = 0x3e;
            *(undefined2 *)(&DAT_08a32740 + (uint)*pbVar3 * 2) = 0x200;
            break;
          case 6:
            *(undefined1 *)(iVar2 + 0x83) = 0x41;
            *(undefined2 *)(&DAT_08a32740 + (uint)*pbVar3 * 2) = 0;
          }
        }
        *(undefined1 *)(param_1 + 0x81) = 0;
        FUN_089165dc(&DAT_089f22e0,0);
      }
      if (uVar4 != 0) {
        *(undefined1 *)(param_1 + 0x81) = 0;
        FUN_089165dc(&DAT_089f22e0,1);
      }
      if (*(char *)(param_1 + 5) == '\0') {
        if (uVar5 != 0) {
          if (*(byte *)(param_1 + 0x80) < 6) {
            *(byte *)(param_1 + 0x80) = *(byte *)(param_1 + 0x80) + 1;
          }
          else {
            *(undefined1 *)(param_1 + 0x80) = 0;
          }
          FUN_089165dc(&DAT_089f22e0,3);
        }
        if (uVar6 != 0) {
          if (*(char *)(param_1 + 0x80) == '\0') {
            *(undefined1 *)(param_1 + 0x80) = 6;
          }
          else {
            *(char *)(param_1 + 0x80) = *(char *)(param_1 + 0x80) + -1;
          }
          FUN_089165dc(&DAT_089f22e0,3);
        }
      }
      else {
        if (uVar5 != 0) {
          if (*(byte *)(param_1 + 0x80) < 4) {
            *(byte *)(param_1 + 0x80) = *(byte *)(param_1 + 0x80) + 1;
          }
          else {
            *(undefined1 *)(param_1 + 0x80) = 0;
          }
          FUN_089165dc(&DAT_089f22e0,3);
        }
        if (uVar6 != 0) {
          if (*(char *)(param_1 + 0x80) == '\0') {
            *(undefined1 *)(param_1 + 0x80) = 4;
          }
          else {
            *(char *)(param_1 + 0x80) = *(char *)(param_1 + 0x80) + -1;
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
        bVar1 = *(byte *)(param_1 + 0x80);
        if (bVar1 == 0) {
          FUN_08822c58(&DAT_08a32740);
          *(undefined1 *)(param_1 + 0x81) = 0;
        }
        else if (bVar1 < 2) {
          if (*(char *)(param_1 + 5) == '\0') {
            FUN_08822c7c();
            *(undefined1 *)(param_1 + 0x81) = 0;
          }
          else {
            FUN_08822c9c(&DAT_08a32740);
            *(undefined1 *)(param_1 + 0x81) = 0;
          }
        }
        else if (bVar1 < 3) {
          FUN_08822c9c(&DAT_08a32740);
          *(undefined1 *)(param_1 + 0x81) = 0;
        }
        else {
          *(undefined1 *)(param_1 + 0x81) = 0;
        }
        FUN_089165dc(&DAT_089f22e0,0);
      }
      if (uVar5 != 0) {
        *(undefined1 *)(param_1 + 0x81) = 0;
        FUN_089165dc(&DAT_089f22e0,1);
      }
      if (*(char *)(param_1 + 5) == '\0') {
        if (uVar4 != 0) {
          if (*(byte *)(param_1 + 0x80) < 2) {
            *(byte *)(param_1 + 0x80) = *(byte *)(param_1 + 0x80) + 1;
          }
          else {
            *(undefined1 *)(param_1 + 0x80) = 0;
          }
          FUN_089165dc(&DAT_089f22e0,3);
        }
        if (uVar6 != 0) {
          if (*(char *)(param_1 + 0x80) == '\0') {
            *(undefined1 *)(param_1 + 0x80) = 2;
          }
          else {
            *(char *)(param_1 + 0x80) = *(char *)(param_1 + 0x80) + -1;
          }
          FUN_089165dc(&DAT_089f22e0,3);
        }
      }
      else {
        if (uVar4 != 0) {
          if (*(char *)(param_1 + 0x80) == '\0') {
            *(undefined1 *)(param_1 + 0x80) = 1;
          }
          else {
            *(undefined1 *)(param_1 + 0x80) = 0;
          }
          FUN_089165dc(&DAT_089f22e0,3);
        }
        if (uVar6 != 0) {
          if (*(char *)(param_1 + 0x80) == '\0') {
            *(undefined1 *)(param_1 + 0x80) = 1;
          }
          else {
            *(char *)(param_1 + 0x80) = *(char *)(param_1 + 0x80) + -1;
          }
          FUN_089165dc(&DAT_089f22e0,3);
        }
      }
    }
  }
  else {
    *(char *)(param_1 + 0x24) = *(char *)(param_1 + 0x24) + -1;
    iVar2 = (int)*(char *)(param_1 + 0x24);
    if (iVar2 < -6) {
      *(undefined1 *)(param_1 + 0x24) = 0;
      *(char *)(param_1 + 0x25) = *(char *)(param_1 + 0x25) + -1;
      *(undefined1 *)(param_1 + 0x26) = 0;
      *(undefined1 *)(param_1 + 0x27) = 3;
    }
    else {
      fVar8 = *(float *)(param_1 + 0x1c) - (float)(iVar2 * 6 + -3);
      iVar2 = iVar2 * 0x10000000 + 0x10000000;
      *(float *)(param_1 + 0x1c) = fVar8;
      *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + iVar2;
      *(float *)(param_1 + 0x18) = fVar8 + -138.0;
      *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) - iVar2;
    }
  }
  return;
}

