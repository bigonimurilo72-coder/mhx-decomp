// FUN_0891e0c8 @ 0891e0c8 (size 320)

undefined4 FUN_0891e0c8(int *param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = 1;
  if (param_3 != 0) {
    bVar1 = *(byte *)(param_1 + 2);
    do {
      uVar3 = param_3 & uVar2;
      if ((int)uVar3 < 0x21) {
        if ((int)uVar3 < 0x11) {
          switch(uVar3) {
          case 0:
            break;
          case 1:
            break;
          case 2:
            if ((bVar1 & 0x80) == 0) {
              return 0;
            }
            break;
          case 3:
          case 5:
          case 6:
          case 7:
          case 9:
          case 10:
          case 0xb:
          case 0xc:
          case 0xd:
          case 0xe:
          case 0xf:
            break;
          case 4:
            if ((bVar1 & 0x80) != 0) {
              return 0;
            }
LAB_0891e1d0:
            if ((bVar1 & 0xf) != (*(byte *)(param_2 + 4) & 0xf)) {
              return 0;
            }
            break;
          case 8:
            if (*(char *)((int)param_1 + 9) != *(char *)(param_2 + 5)) {
              return 0;
            }
            break;
          case 0x10:
            if (*(char *)((int)param_1 + 10) != *(char *)(param_2 + 6)) {
              return 0;
            }
          }
        }
        else if ((0x1f < (int)uVar3) && (*(char *)((int)param_1 + 0xb) != *(char *)(param_2 + 7))) {
          return 0;
        }
      }
      else if ((int)uVar3 < 0x41) {
        if ((0x3f < (int)uVar3) && (*param_1 != *(int *)(param_2 + 0x18))) {
          return 0;
        }
      }
      else if (uVar3 == 0x80) goto LAB_0891e1d0;
      param_3 = param_3 & ~uVar2;
      uVar2 = uVar2 << 1;
    } while (param_3 != 0);
  }
  return 1;
}

