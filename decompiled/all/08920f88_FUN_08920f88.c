// FUN_08920f88 @ 08920f88 (size 1168)

int FUN_08920f88(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined2 *puVar8;
  int iVar9;
  undefined4 local_20;
  undefined4 local_1c;
  
  uVar2 = *(uint *)(param_1 + 0x54);
  iVar9 = 0;
  if (5 < uVar2) {
    return 0;
  }
  if (((uVar2 != 0) && (uVar2 != 1)) && (uVar2 != 2)) {
    if (uVar2 == 3) {
      if (*(int *)(param_1 + 0x60) == 1) {
        *(uint *)(param_1 + 0x88) = *(uint *)(param_1 + 0x7c) & 0xffffffc0;
        *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x7c) & 0x3f;
        return -1;
      }
      FUN_0891f938();
      iVar1 = sceAtracDecodeData(*(undefined4 *)(param_1 + 8),
                                 *(int *)(param_1 + *(int *)(param_1 + 0x28) * 4 + 0x98) +
                                 *(int *)(param_1 + 0x8c) * 4,param_1 + 0xc,param_1 + 0x10,
                                 param_1 + 0x14);
      sceAtracGetNextDecodePosition(*(undefined4 *)(param_1 + 8),param_1 + 0x18);
      iVar3 = *(int *)(param_1 + 0x14);
      uVar2 = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 0x8c);
      *(uint *)(param_1 + 0x88) = uVar2 & 0xffffffc0;
      *(uint *)(param_1 + 0x8c) = uVar2 & 0x3f;
      if (iVar3 == -1) {
        iVar3 = *(int *)(param_1 + 0x28);
LAB_08921150:
        iVar4 = *(int *)(param_1 + 0x88);
        *(undefined4 *)(param_1 + 0x134) = 0;
        *(undefined4 *)(param_1 + 0x138) = 0;
        *(undefined4 *)(param_1 + 0x13c) = 0;
        iVar6 = *(int *)(param_1 + 0x8c);
        puVar7 = (undefined2 *)(*(int *)(param_1 + iVar3 * 4 + 0x98) + iVar4 * 4);
        puVar8 = *(undefined2 **)(param_1 + (iVar3 + 1U & 1) * 4 + 0x98);
      }
      else {
        if (iVar3 == -2) {
          iVar3 = *(int *)(param_1 + 0x28);
          goto LAB_08921150;
        }
        if (*(int *)(param_1 + 0x130) < iVar3) {
          iVar3 = *(int *)(param_1 + 0x28);
          goto LAB_08921150;
        }
        sceAtracGetStreamDataInfo
                  (*(undefined4 *)(param_1 + 8),param_1 + 0x134,param_1 + 0x138,param_1 + 0x13c);
        iVar4 = *(int *)(param_1 + 0x88);
        iVar6 = *(int *)(param_1 + 0x8c);
        puVar7 = (undefined2 *)(*(int *)(param_1 + *(int *)(param_1 + 0x28) * 4 + 0x98) + iVar4 * 4)
        ;
        puVar8 = *(undefined2 **)(param_1 + (*(int *)(param_1 + 0x28) + 1U & 1) * 4 + 0x98);
      }
      uVar2 = 0;
      if (iVar6 != 0) {
        do {
          *puVar8 = *puVar7;
          puVar8[1] = puVar7[1];
          uVar2 = uVar2 + 1;
          puVar7 = puVar7 + 2;
          puVar8 = puVar8 + 2;
        } while (uVar2 < *(uint *)(param_1 + 0x8c));
        iVar4 = *(int *)(param_1 + 0x88);
      }
      if (iVar4 == 0) {
        *(undefined4 *)(param_1 + 0x88) = 0x40;
        *(undefined4 *)(param_1 + 0x8c) = 0;
      }
      iVar3 = sceAtracGetLoopStatus(*(undefined4 *)(param_1 + 8),param_1 + 0x3c,param_1 + 0x40);
      if (*(int *)(param_1 + 0x44) == 1) {
        if (*(int *)(param_1 + 0x48) == 1) {
          sceAtracSetLoopNum(*(undefined4 *)(param_1 + 8),0x7fffffff);
        }
        else {
          sceAtracSetLoopNum(*(undefined4 *)(param_1 + 8),0);
        }
      }
      FUN_0891f960();
      if (iVar1 < 0) {
        *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x54);
        *(undefined4 *)(param_1 + 0x58) = 4;
        *(undefined4 *)(param_1 + 0x54) = 6;
        FUN_08920430(param_1);
        return -1;
      }
      if (iVar3 < 0) {
        *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 0x54);
        *(undefined4 *)(param_1 + 0x58) = 5;
        *(undefined4 *)(param_1 + 0x54) = 6;
        FUN_08920430(param_1);
        return -1;
      }
      *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + *(int *)(param_1 + 0xc);
      if (*(int *)(param_1 + 0x44) == 1) {
        if (*(uint *)(param_1 + 0x84) < *(uint *)(param_1 + 0x38)) {
          *(undefined4 *)(param_1 + 0x4c) = 0;
        }
        else {
          *(uint *)(param_1 + 0x4c) =
               (*(uint *)(param_1 + 0x84) - *(int *)(param_1 + 0x34)) /
               (*(uint *)(param_1 + 0x38) - *(int *)(param_1 + 0x34));
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x4c) = 0;
      }
      if (*(int *)(param_1 + 0x10) == 0) {
        uVar2 = *(uint *)(param_1 + 0x78);
        goto LAB_089213a8;
      }
      iVar1 = *(int *)(param_1 + 0x2c);
      if (0 < iVar1) {
        if (iVar1 < 3) {
          if (1 < iVar1) {
            iVar1 = FUN_089204d4(param_1,&local_20);
            if (iVar1 == 0) {
              *(undefined4 *)(param_1 + 0x54) = 4;
            }
            else {
              FUN_0891f9d0(param_1);
              *(undefined4 *)(param_1 + 0x54) = 5;
              iVar9 = FUN_0891fd70(param_1,local_20,local_1c);
              if (iVar9 < 0) {
                *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 8);
                *(undefined4 *)(param_1 + 0x58) = 3;
                *(undefined4 *)(param_1 + 0x54) = 6;
                FUN_08920430(param_1);
                return iVar9;
              }
              FUN_0891fa50(param_1);
              *(undefined4 *)(param_1 + 0x54) = 3;
            }
            goto LAB_089213a4;
          }
        }
        else if (3 < iVar1) {
          uVar2 = *(uint *)(param_1 + 0x78);
          goto LAB_089213a8;
        }
        *(undefined4 *)(param_1 + 0x54) = 4;
      }
LAB_089213a4:
      uVar2 = *(uint *)(param_1 + 0x78);
LAB_089213a8:
      if ((uVar2 & 0x80) == 0) {
        return iVar9;
      }
      uVar2 = 0;
      psVar5 = *(short **)(param_1 + *(int *)(param_1 + 0x28) * 4 + 0x98);
      if (*(int *)(param_1 + 0xc) == 0) {
        return iVar9;
      }
      do {
        *psVar5 = -*psVar5;
        uVar2 = uVar2 + 1;
        psVar5 = psVar5 + 2;
      } while (uVar2 < *(uint *)(param_1 + 0xc));
      return iVar9;
    }
    if (uVar2 != 5) {
      FUN_08982f64(*(undefined4 *)(param_1 + 0x24),0,0);
      FUN_0891f9d0(param_1);
      uVar2 = *(uint *)(param_1 + 0x7c);
      *(undefined4 *)(param_1 + 0x54) = 5;
      goto LAB_08921024;
    }
  }
  uVar2 = *(uint *)(param_1 + 0x7c);
LAB_08921024:
  *(uint *)(param_1 + 0x88) = uVar2 & 0xffffffc0;
  *(uint *)(param_1 + 0x8c) = uVar2 & 0x3f;
  return -1;
}

