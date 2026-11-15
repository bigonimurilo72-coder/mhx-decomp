// FUN_0891f290 @ 0891f290 (size 736)

undefined4 FUN_0891f290(ushort *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined2 uVar2;
  ushort uVar3;
  int iVar4;
  ushort uVar5;
  ushort uVar6;
  undefined4 uVar7;
  
  uVar7 = 1;
  piVar1 = (int *)FUN_0891d8bc();
  if (piVar1 == (int *)0x0) {
    return 1;
  }
  iVar4 = *piVar1;
  do {
    if ((iVar4 != 0) && (iVar4 = FUN_0891e0c8(piVar1 + 4,param_1,param_2), iVar4 != 0)) {
      if (*(byte *)((int)param_1 + 3) < *(byte *)((int)piVar1 + 0x17)) {
        uVar7 = 0;
      }
      else if (param_3 < 0x10000002) {
        if (0x10000000 < param_3) {
          if (*piVar1 == 1) {
            FUN_0891dfac(piVar1);
            *piVar1 = 7;
          }
          else {
            *piVar1 = 3;
          }
        }
      }
      else if (param_3 < 0x10000003) {
        FUN_0891dfac(piVar1);
        *piVar1 = 7;
      }
      else if (param_3 < 0x10000004) {
        uVar3 = *param_1;
        uVar5 = uVar3 & 0x200;
        if ((uVar3 & 0x100) != 0) {
          iVar4 = (int)(short)param_1[4];
          if (-1 < iVar4) {
            if (0x7f < iVar4) {
              uVar5 = uVar3 & 0x200;
              goto LAB_0891f404;
            }
            uVar2 = 0;
            if (0 < iVar4) {
              uVar2 = (undefined2)((iVar4 * 0xfff) / 0x7f);
            }
            *(undefined2 *)(piVar1 + 8) = uVar2;
            uVar3 = *param_1;
          }
          uVar5 = uVar3 & 0x200;
        }
LAB_0891f404:
        uVar6 = uVar3 & 0x400;
        if (uVar5 != 0) {
          uVar5 = param_1[5];
          if (-1 < (short)uVar5) {
            if (0x7f < (short)uVar5) {
              uVar6 = uVar3 & 0x400;
              goto LAB_0891f444;
            }
            *(char *)((int)piVar1 + 0x1d) = (char)uVar5;
            *(byte *)(piVar1 + 5) = *(byte *)(piVar1 + 5) & 0x3f | (byte)param_1[1] & 0xc0;
            uVar3 = *param_1;
          }
          uVar6 = uVar3 & 0x400;
        }
LAB_0891f444:
        if (uVar6 != 0) {
          *(ushort *)(piVar1 + 9) = param_1[6];
          uVar3 = *param_1;
        }
        if ((uVar3 & 0x800) != 0) {
          iVar4 = (int)(short)param_1[7];
          if (iVar4 < 0x2000) {
            if (iVar4 < -0x2000) {
              param_1[7] = 0xe000;
              iVar4 = (int)(short)param_1[7];
            }
          }
          else {
            param_1[7] = 0x1fff;
            iVar4 = (int)(short)param_1[7];
          }
          if (iVar4 < 0) {
            *(short *)(piVar1 + 10) =
                 (short)((int)((uint)*(ushort *)(piVar1 + 0xb) * iVar4 +
                              ((uint)((int)((uint)*(ushort *)(piVar1 + 0xb) * iVar4) >> 0xd) >> 0x13
                              )) >> 0xd);
            uVar3 = *param_1;
          }
          else {
            *(short *)(piVar1 + 10) =
                 (short)((int)((uint)*(ushort *)((int)piVar1 + 0x2a) * iVar4) / 0x1fff);
            uVar3 = *param_1;
          }
        }
        if ((uVar3 & 0x4000) != 0) {
          *(undefined1 *)((int)piVar1 + 0x17) = *(undefined1 *)((int)param_1 + 3);
          uVar3 = *param_1;
        }
        if ((uVar3 & 0x1000) != 0) {
          *(undefined1 *)((int)piVar1 + 0x26) = *(undefined1 *)((int)param_1 + 0x13);
          uVar3 = *param_1;
        }
        if ((uVar3 & 0x2000) != 0) {
          *(ushort *)((int)piVar1 + 0x2e) = (ushort)*(byte *)((int)param_1 + 0x11);
        }
      }
    }
    piVar1 = (int *)FUN_0891d8f0();
    if (piVar1 == (int *)0x0) {
      return uVar7;
    }
    iVar4 = *piVar1;
  } while( true );
}

