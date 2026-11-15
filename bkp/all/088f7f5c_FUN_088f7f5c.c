// FUN_088f7f5c @ 088f7f5c (size 1220)

void FUN_088f7f5c(int param_1)

{
  byte bVar1;
  undefined2 uVar2;
  char cVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  float fVar7;
  
  if (*(short *)(DAT_08a27a00 + 0x314) == 0) {
    *(undefined1 *)(param_1 + 0x25) = 4;
    *(undefined1 *)(param_1 + 0x26) = 0;
    return;
  }
  uVar2 = FUN_088f53ac(param_1);
  *(undefined2 *)(param_1 + 0x314) = uVar2;
  if (*(short *)(param_1 + 0x314) != 0) {
    bVar1 = *(byte *)(param_1 + 0x26);
    if (bVar1 < 0x28) {
      if (bVar1 == 0x1e) {
        fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
        *(float *)(param_1 + 0x10) = fVar7;
        if (fVar7 < 2.1474836e+09) {
          uVar5 = (uint)fVar7;
        }
        else {
          uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
        }
        if (0x3c < uVar5) {
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined1 *)(param_1 + 0x26) = 0x28;
        }
      }
      else if (bVar1 == 0x15) {
        if (((*(ushort *)(param_1 + 0xae) & 1) == 0) && ((*(ushort *)(param_1 + 0xae) & 2) == 0)) {
          iVar6 = FUN_088f55fc(param_1);
          if ((iVar6 == 0) || (iVar6 = FUN_088f898c(param_1), iVar6 == 0)) {
            *(undefined1 *)(param_1 + 0x26) = 10;
            *(undefined4 *)(param_1 + 0x10) = 0;
          }
          else {
            *(undefined1 *)(param_1 + 0x26) = 0x1e;
            *(undefined4 *)(param_1 + 0x10) = 0;
          }
        }
      }
      else if (bVar1 == 0x14) {
        FUN_088f8428(param_1);
        *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      }
      else if (bVar1 == 10) {
        fVar7 = *(float *)(param_1 + 0x10) + DAT_089ef680;
        *(float *)(param_1 + 0x10) = fVar7;
        if (fVar7 < 2.1474836e+09) {
          uVar5 = (uint)fVar7;
        }
        else {
          uVar5 = (int)(fVar7 - 2.1474836e+09) + 0x80000000;
        }
        if (0x3c < uVar5) {
          *(undefined4 *)(param_1 + 0x10) = 0;
          *(undefined1 *)(param_1 + 0x26) = 0x14;
          iVar6 = FUN_088f5634(param_1);
          if ((iVar6 == 0) && (iVar6 = FUN_088f566c(param_1), iVar6 == 0)) {
            *(undefined1 *)(param_1 + 0x26) = 0x28;
          }
        }
      }
      else if (bVar1 == 0) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        *(undefined1 *)(param_1 + 0x26) = 10;
      }
    }
    else if (bVar1 == 0x3d) {
      if (((*(ushort *)(param_1 + 0xae) & 8) == 0) && ((*(ushort *)(param_1 + 0xae) & 0x10) == 0)) {
        *(undefined1 *)(param_1 + 0x26) = 0;
      }
    }
    else if (bVar1 == 0x3c) {
      if ((*(ushort *)(param_1 + 0xae) & 0x20) == 0) {
        iVar6 = *(int *)(param_1 + 0x88);
        if (iVar6 == 0) {
          iVar6 = *(int *)(param_1 + 0x90);
        }
        else {
          if (*(int *)(param_1 + 0x8c) == *(int *)(iVar6 + 8)) {
            *(uint *)(iVar6 + 0x78) = *(uint *)(iVar6 + 0x78) | 4;
            iVar6 = FUN_088f55fc(param_1);
            if (iVar6 == 0) {
              *(uint *)(*(int *)(param_1 + 0x88) + 0x78) =
                   *(uint *)(*(int *)(param_1 + 0x88) + 0x78) | 0x10;
              uVar4 = *(ushort *)(param_1 + 0xae);
            }
            else {
              uVar4 = *(ushort *)(param_1 + 0xae);
            }
            *(ushort *)(param_1 + 0xae) = uVar4 | 8;
          }
          iVar6 = *(int *)(param_1 + 0x90);
        }
        if (iVar6 == 0) {
          cVar3 = *(char *)(param_1 + 0x26);
        }
        else {
          if (*(int *)(param_1 + 0x94) == *(int *)(iVar6 + 8)) {
            *(uint *)(iVar6 + 0x78) = *(uint *)(iVar6 + 0x78) | 4;
            iVar6 = FUN_088f55fc(param_1);
            if (iVar6 == 0) {
              *(uint *)(*(int *)(param_1 + 0x90) + 0x78) =
                   *(uint *)(*(int *)(param_1 + 0x90) + 0x78) | 0x10;
              uVar4 = *(ushort *)(param_1 + 0xae);
            }
            else {
              uVar4 = *(ushort *)(param_1 + 0xae);
            }
            *(ushort *)(param_1 + 0xae) = uVar4 | 0x10;
          }
          cVar3 = *(char *)(param_1 + 0x26);
        }
        *(char *)(param_1 + 0x26) = cVar3 + '\x01';
      }
      else {
        *(undefined1 *)(param_1 + 0x26) = 0x1e;
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
    }
    else if (bVar1 == 0x33) {
      if ((*(ushort *)(param_1 + 0xae) & 4) == 0) {
        *(undefined1 *)(param_1 + 0x26) = 0x3c;
        iVar6 = FUN_088f5634(param_1);
        if ((iVar6 == 0) && (iVar6 = FUN_088f566c(param_1), iVar6 == 0)) {
          *(ushort *)(param_1 + 0xae) = *(ushort *)(param_1 + 0xae) | 0x20;
        }
      }
    }
    else if (bVar1 == 0x32) {
      iVar6 = FUN_088f55fc(param_1);
      if (iVar6 == 0) {
        cVar3 = *(char *)(param_1 + 0x26);
      }
      else {
        *(ushort *)(param_1 + 0xae) = *(ushort *)(param_1 + 0xae) | 4;
        *(uint *)(*(int *)(param_1 + 0x70) + 0x78) = *(uint *)(*(int *)(param_1 + 0x70) + 0x78) | 1;
        cVar3 = *(char *)(param_1 + 0x26);
      }
      *(char *)(param_1 + 0x26) = cVar3 + '\x01';
    }
    else if (bVar1 == 0x29) {
      if (((*(ushort *)(param_1 + 0xae) & 8) == 0) && ((*(ushort *)(param_1 + 0xae) & 0x10) == 0)) {
        *(undefined1 *)(param_1 + 0x26) = 0x32;
      }
    }
    else if (bVar1 == 0x28) {
      if ((*(ushort *)(param_1 + 0xae) & 0x20) == 0) {
        iVar6 = *(int *)(param_1 + 0x88);
        if (iVar6 == 0) {
          iVar6 = *(int *)(param_1 + 0x90);
        }
        else if (*(int *)(param_1 + 0x8c) == *(int *)(iVar6 + 8)) {
          *(uint *)(iVar6 + 0x78) = *(uint *)(iVar6 + 0x78) | 8;
          *(ushort *)(param_1 + 0xae) = *(ushort *)(param_1 + 0xae) | 8;
          iVar6 = *(int *)(param_1 + 0x90);
        }
        else {
          iVar6 = *(int *)(param_1 + 0x90);
        }
        if (iVar6 == 0) {
          cVar3 = *(char *)(param_1 + 0x26);
        }
        else if (*(int *)(param_1 + 0x94) == *(int *)(iVar6 + 8)) {
          *(uint *)(iVar6 + 0x78) = *(uint *)(iVar6 + 0x78) | 8;
          *(ushort *)(param_1 + 0xae) = *(ushort *)(param_1 + 0xae) | 0x10;
          cVar3 = *(char *)(param_1 + 0x26);
        }
        else {
          cVar3 = *(char *)(param_1 + 0x26);
        }
        *(char *)(param_1 + 0x26) = cVar3 + '\x01';
      }
      else {
        *(undefined1 *)(param_1 + 0x26) = 0x32;
      }
    }
    return;
  }
  *(undefined1 *)(param_1 + 0x24) = 2;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  return;
}

