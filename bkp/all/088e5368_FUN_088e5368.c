// FUN_088e5368 @ 088e5368 (size 2128)

void FUN_088e5368(int param_1)

{
  ushort uVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  
  fVar5 = *(float *)(param_1 + 0x14) - DAT_089ef680;
  *(float *)(param_1 + 0x14) = fVar5;
  if (fVar5 < 2.1474836e+09) {
    bVar2 = (int)fVar5 == 0;
  }
  else {
    bVar2 = (int)(fVar5 - 2.1474836e+09) == -0x80000000;
  }
  if (bVar2) {
    uVar1 = *(ushort *)(param_1 + 0x314);
    if (uVar1 < 0x30) {
      if (uVar1 < 0x20) {
        if (uVar1 < 0x10) {
          uVar3 = FUN_08922efc(&DAT_08a27878);
          uVar3 = uVar3 % 6;
          if (uVar3 < 6) {
            if (uVar3 == 1) {
              iVar4 = *(int *)(param_1 + 0x7c);
              if (iVar4 == 0) {
                iVar4 = *(int *)(param_1 + 0x84);
              }
              else {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                iVar4 = *(int *)(param_1 + 0x84);
              }
              if (iVar4 == 0) {
                iVar4 = *(int *)(param_1 + 0x80);
              }
              else {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                *(uint *)(*(int *)(param_1 + 0x84) + 0x74) =
                     *(uint *)(*(int *)(param_1 + 0x84) + 0x74) | 4;
                iVar4 = *(int *)(param_1 + 0x80);
              }
              if (iVar4 == 0) {
                *(undefined4 *)(param_1 + 0x14) = 0x42b40000;
                return;
              }
              *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
              *(uint *)(*(int *)(param_1 + 0x80) + 0x74) =
                   *(uint *)(*(int *)(param_1 + 0x80) + 0x74) | 4;
              *(uint *)(*(int *)(param_1 + 0x80) + 0x74) =
                   *(uint *)(*(int *)(param_1 + 0x80) + 0x74) | 8;
            }
            else if (uVar3 == 2) {
              iVar4 = *(int *)(param_1 + 0x80);
              if (iVar4 == 0) {
                iVar4 = *(int *)(param_1 + 0x7c);
              }
              else {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                iVar4 = *(int *)(param_1 + 0x7c);
              }
              if (iVar4 == 0) {
                iVar4 = *(int *)(param_1 + 0x84);
              }
              else {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                *(uint *)(*(int *)(param_1 + 0x7c) + 0x74) =
                     *(uint *)(*(int *)(param_1 + 0x7c) + 0x74) | 4;
                iVar4 = *(int *)(param_1 + 0x84);
              }
              if (iVar4 == 0) {
                *(undefined4 *)(param_1 + 0x14) = 0x42b40000;
                return;
              }
              *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
              *(uint *)(*(int *)(param_1 + 0x84) + 0x74) =
                   *(uint *)(*(int *)(param_1 + 0x84) + 0x74) | 4;
              *(uint *)(*(int *)(param_1 + 0x84) + 0x74) =
                   *(uint *)(*(int *)(param_1 + 0x84) + 0x74) | 8;
            }
            else if (uVar3 == 3) {
              iVar4 = *(int *)(param_1 + 0x80);
              if (iVar4 == 0) {
                iVar4 = *(int *)(param_1 + 0x84);
              }
              else {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                iVar4 = *(int *)(param_1 + 0x84);
              }
              if (iVar4 == 0) {
                iVar4 = *(int *)(param_1 + 0x7c);
              }
              else {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                *(uint *)(*(int *)(param_1 + 0x84) + 0x74) =
                     *(uint *)(*(int *)(param_1 + 0x84) + 0x74) | 4;
                iVar4 = *(int *)(param_1 + 0x7c);
              }
              if (iVar4 == 0) {
                *(undefined4 *)(param_1 + 0x14) = 0x42b40000;
                return;
              }
              *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
              *(uint *)(*(int *)(param_1 + 0x7c) + 0x74) =
                   *(uint *)(*(int *)(param_1 + 0x7c) + 0x74) | 4;
              *(uint *)(*(int *)(param_1 + 0x7c) + 0x74) =
                   *(uint *)(*(int *)(param_1 + 0x7c) + 0x74) | 8;
            }
            else if (uVar3 == 4) {
              iVar4 = *(int *)(param_1 + 0x84);
              if (iVar4 == 0) {
                iVar4 = *(int *)(param_1 + 0x7c);
              }
              else {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                iVar4 = *(int *)(param_1 + 0x7c);
              }
              if (iVar4 == 0) {
                iVar4 = *(int *)(param_1 + 0x80);
              }
              else {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                *(uint *)(*(int *)(param_1 + 0x7c) + 0x74) =
                     *(uint *)(*(int *)(param_1 + 0x7c) + 0x74) | 4;
                iVar4 = *(int *)(param_1 + 0x80);
              }
              if (iVar4 == 0) {
                *(undefined4 *)(param_1 + 0x14) = 0x42b40000;
                return;
              }
              *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
              *(uint *)(*(int *)(param_1 + 0x80) + 0x74) =
                   *(uint *)(*(int *)(param_1 + 0x80) + 0x74) | 4;
              *(uint *)(*(int *)(param_1 + 0x80) + 0x74) =
                   *(uint *)(*(int *)(param_1 + 0x80) + 0x74) | 8;
            }
            else if (uVar3 == 5) {
              iVar4 = *(int *)(param_1 + 0x84);
              if (iVar4 == 0) {
                iVar4 = *(int *)(param_1 + 0x7c);
              }
              else {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                iVar4 = *(int *)(param_1 + 0x84);
                if (iVar4 == 0) {
                  iVar4 = *(int *)(param_1 + 0x7c);
                }
                else {
                  *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                  *(uint *)(*(int *)(param_1 + 0x84) + 0x74) =
                       *(uint *)(*(int *)(param_1 + 0x84) + 0x74) | 4;
                  iVar4 = *(int *)(param_1 + 0x7c);
                }
              }
              if (iVar4 == 0) {
                *(undefined4 *)(param_1 + 0x14) = 0x42b40000;
                return;
              }
              *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
              *(uint *)(*(int *)(param_1 + 0x7c) + 0x74) =
                   *(uint *)(*(int *)(param_1 + 0x7c) + 0x74) | 4;
              *(uint *)(*(int *)(param_1 + 0x7c) + 0x74) =
                   *(uint *)(*(int *)(param_1 + 0x7c) + 0x74) | 8;
            }
            else {
              iVar4 = *(int *)(param_1 + 0x7c);
              if (iVar4 == 0) {
                iVar4 = *(int *)(param_1 + 0x80);
              }
              else {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                iVar4 = *(int *)(param_1 + 0x80);
              }
              if (iVar4 == 0) {
                iVar4 = *(int *)(param_1 + 0x84);
              }
              else {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                *(uint *)(*(int *)(param_1 + 0x80) + 0x74) =
                     *(uint *)(*(int *)(param_1 + 0x80) + 0x74) | 4;
                iVar4 = *(int *)(param_1 + 0x84);
              }
              if (iVar4 == 0) {
                *(undefined4 *)(param_1 + 0x14) = 0x42b40000;
                return;
              }
              *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
              *(uint *)(*(int *)(param_1 + 0x84) + 0x74) =
                   *(uint *)(*(int *)(param_1 + 0x84) + 0x74) | 4;
              *(uint *)(*(int *)(param_1 + 0x84) + 0x74) =
                   *(uint *)(*(int *)(param_1 + 0x84) + 0x74) | 8;
            }
            *(undefined4 *)(param_1 + 0x14) = 0x42b40000;
          }
          else {
            *(undefined4 *)(param_1 + 0x14) = 0x42b40000;
          }
        }
        else {
          uVar3 = FUN_08922efc(&DAT_08a27878);
          uVar3 = uVar3 % 6;
          if (uVar3 < 6) {
            if (uVar3 == 1) {
              iVar4 = *(int *)(param_1 + 0x80);
              if (iVar4 == 0) {
                iVar4 = *(int *)(param_1 + 0x7c);
              }
              else {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                iVar4 = *(int *)(param_1 + 0x7c);
              }
              if (iVar4 != 0) {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                *(uint *)(*(int *)(param_1 + 0x7c) + 0x74) =
                     *(uint *)(*(int *)(param_1 + 0x7c) + 0x74) | 4;
              }
            }
            else if (uVar3 == 2) {
              iVar4 = *(int *)(param_1 + 0x7c);
              if (iVar4 == 0) {
                iVar4 = *(int *)(param_1 + 0x84);
              }
              else {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                iVar4 = *(int *)(param_1 + 0x84);
              }
              if (iVar4 != 0) {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                *(uint *)(*(int *)(param_1 + 0x84) + 0x74) =
                     *(uint *)(*(int *)(param_1 + 0x84) + 0x74) | 4;
              }
            }
            else if (uVar3 == 3) {
              iVar4 = *(int *)(param_1 + 0x84);
              if (iVar4 == 0) {
                iVar4 = *(int *)(param_1 + 0x7c);
              }
              else {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                iVar4 = *(int *)(param_1 + 0x7c);
              }
              if (iVar4 != 0) {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                *(uint *)(*(int *)(param_1 + 0x7c) + 0x74) =
                     *(uint *)(*(int *)(param_1 + 0x7c) + 0x74) | 4;
              }
            }
            else if (uVar3 == 4) {
              iVar4 = *(int *)(param_1 + 0x80);
              if (iVar4 == 0) {
                iVar4 = *(int *)(param_1 + 0x84);
              }
              else {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                iVar4 = *(int *)(param_1 + 0x84);
              }
              if (iVar4 != 0) {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                *(uint *)(*(int *)(param_1 + 0x84) + 0x74) =
                     *(uint *)(*(int *)(param_1 + 0x84) + 0x74) | 4;
              }
            }
            else if (uVar3 == 5) {
              iVar4 = *(int *)(param_1 + 0x84);
              if (iVar4 == 0) {
                iVar4 = *(int *)(param_1 + 0x80);
              }
              else {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                iVar4 = *(int *)(param_1 + 0x80);
              }
              if (iVar4 != 0) {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                *(uint *)(*(int *)(param_1 + 0x80) + 0x74) =
                     *(uint *)(*(int *)(param_1 + 0x80) + 0x74) | 4;
              }
            }
            else {
              iVar4 = *(int *)(param_1 + 0x7c);
              if (iVar4 == 0) {
                iVar4 = *(int *)(param_1 + 0x80);
              }
              else {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                iVar4 = *(int *)(param_1 + 0x80);
              }
              if (iVar4 != 0) {
                *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
                *(uint *)(*(int *)(param_1 + 0x80) + 0x74) =
                     *(uint *)(*(int *)(param_1 + 0x80) + 0x74) | 4;
              }
            }
          }
          *(undefined4 *)(param_1 + 0x14) = 0x42b40000;
        }
      }
      else {
        uVar3 = FUN_08922efc(&DAT_08a27878);
        uVar3 = uVar3 % 6;
        if (uVar3 < 6) {
          if (uVar3 == 1) {
            iVar4 = *(int *)(param_1 + 0x80);
            if (iVar4 == 0) {
              iVar4 = *(int *)(param_1 + 0x7c);
            }
            else {
              *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
              iVar4 = *(int *)(param_1 + 0x7c);
            }
            if (iVar4 != 0) {
              *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
              *(uint *)(*(int *)(param_1 + 0x7c) + 0x74) =
                   *(uint *)(*(int *)(param_1 + 0x7c) + 0x74) | 4;
            }
          }
          else if (uVar3 == 2) {
            iVar4 = *(int *)(param_1 + 0x7c);
            if (iVar4 == 0) {
              iVar4 = *(int *)(param_1 + 0x84);
            }
            else {
              *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
              iVar4 = *(int *)(param_1 + 0x84);
            }
            if (iVar4 != 0) {
              *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
              *(uint *)(*(int *)(param_1 + 0x84) + 0x74) =
                   *(uint *)(*(int *)(param_1 + 0x84) + 0x74) | 4;
            }
          }
          else if (uVar3 == 3) {
            iVar4 = *(int *)(param_1 + 0x84);
            if (iVar4 == 0) {
              iVar4 = *(int *)(param_1 + 0x7c);
            }
            else {
              *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
              iVar4 = *(int *)(param_1 + 0x7c);
            }
            if (iVar4 != 0) {
              *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
              *(uint *)(*(int *)(param_1 + 0x7c) + 0x74) =
                   *(uint *)(*(int *)(param_1 + 0x7c) + 0x74) | 4;
            }
          }
          else if (uVar3 == 4) {
            iVar4 = *(int *)(param_1 + 0x80);
            if (iVar4 == 0) {
              iVar4 = *(int *)(param_1 + 0x84);
            }
            else {
              *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
              iVar4 = *(int *)(param_1 + 0x84);
            }
            if (iVar4 != 0) {
              *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
              *(uint *)(*(int *)(param_1 + 0x84) + 0x74) =
                   *(uint *)(*(int *)(param_1 + 0x84) + 0x74) | 4;
            }
          }
          else if (uVar3 == 5) {
            iVar4 = *(int *)(param_1 + 0x84);
            if (iVar4 == 0) {
              iVar4 = *(int *)(param_1 + 0x80);
            }
            else {
              *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
              iVar4 = *(int *)(param_1 + 0x80);
            }
            if (iVar4 != 0) {
              *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
              *(uint *)(*(int *)(param_1 + 0x80) + 0x74) =
                   *(uint *)(*(int *)(param_1 + 0x80) + 0x74) | 4;
            }
          }
          else {
            iVar4 = *(int *)(param_1 + 0x7c);
            if (iVar4 == 0) {
              iVar4 = *(int *)(param_1 + 0x80);
            }
            else {
              *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
              iVar4 = *(int *)(param_1 + 0x80);
            }
            if (iVar4 != 0) {
              *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
              *(uint *)(*(int *)(param_1 + 0x80) + 0x74) =
                   *(uint *)(*(int *)(param_1 + 0x80) + 0x74) | 4;
            }
          }
        }
        *(undefined4 *)(param_1 + 0x14) = 0x42b40000;
      }
    }
    else {
      uVar3 = FUN_08922efc(&DAT_08a27878);
      uVar3 = uVar3 % 3;
      if (uVar3 == 0) {
        iVar4 = *(int *)(param_1 + 0x7c);
        if (iVar4 != 0) {
          *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
        }
      }
      else if (uVar3 < 2) {
        iVar4 = *(int *)(param_1 + 0x80);
        if (iVar4 != 0) {
          *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
        }
      }
      else if ((uVar3 < 3) && (iVar4 = *(int *)(param_1 + 0x84), iVar4 != 0)) {
        *(uint *)(iVar4 + 0x74) = *(uint *)(iVar4 + 0x74) | 1;
      }
      *(undefined4 *)(param_1 + 0x14) = 0x42b40000;
    }
  }
  return;
}

