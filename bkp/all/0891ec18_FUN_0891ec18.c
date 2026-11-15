// FUN_0891ec18 @ 0891ec18 (size 336)

undefined4 FUN_0891ec18(ushort *param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  uVar5 = 1;
  uVar1 = FUN_0891e41c(param_1,1);
  uVar3 = (uint)(byte)param_1[8];
  if (uVar3 == 0) {
    if ((*param_1 & 1) == 0) {
      uVar5 = 1;
    }
    else {
      uVar5 = FUN_0891e050(param_1);
      uVar5 = FUN_0891f290(param_1,uVar5,0x10000001);
    }
  }
  else if (uVar1 < uVar3) {
    uVar5 = 1;
  }
  else {
    uVar6 = 0;
    if (uVar1 - uVar3 != -1) {
      do {
        piVar2 = (int *)FUN_0891e328(param_1);
        if (piVar2 != (int *)0x0) {
          if ((*param_1 & 1) == 0) {
            iVar4 = *piVar2;
          }
          else {
            if (*(byte *)((int)param_1 + 3) < *(byte *)((int)piVar2 + 0x17)) {
              uVar5 = 0;
              break;
            }
            iVar4 = *piVar2;
          }
          if (iVar4 == 1) {
            FUN_0891dfac();
            *piVar2 = 7;
          }
          else {
            *piVar2 = 4;
          }
        }
        uVar6 = uVar6 + 1;
        uVar5 = 1;
      } while (uVar6 < (uVar1 - uVar3) + 1);
    }
  }
  FUN_0891dfcc();
  return uVar5;
}

