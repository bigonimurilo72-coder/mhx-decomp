// FUN_0891de0c @ 0891de0c (size 416)

undefined4 FUN_0891de0c(void)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  piVar1 = (int *)FUN_0891d8bc();
  if (piVar1 != (int *)0x0) {
    iVar3 = piVar1[1];
    do {
      piVar1[1] = iVar3 + 1;
      FUN_0891e6b8(piVar1 + 0xd);
      FUN_0891e6b8(piVar1 + 0xf);
      iVar3 = *piVar1;
      if (iVar3 == 1) {
        if ((short)((int *)piVar1[3])[1] != 0) goto LAB_0891ded0;
        iVar4 = *(int *)piVar1[3];
        iVar3 = FUN_0892165c();
        if (iVar4 != iVar3) {
          *piVar1 = 2;
          *(undefined2 *)(piVar1[3] + 4) = 1;
        }
      }
      else {
LAB_0891ded0:
        if (iVar3 == 0) {
          uVar2 = piVar1[2];
        }
        else if (iVar3 == 7) {
          uVar2 = piVar1[2];
        }
        else {
          FUN_0891ef34(piVar1);
          uVar2 = piVar1[2];
        }
        if (uVar2 == 0) {
          iVar3 = *piVar1;
        }
        else if (uVar2 < (uint)piVar1[1]) {
          *piVar1 = 3;
          iVar3 = *piVar1;
        }
        else {
          iVar3 = *piVar1;
        }
        if (iVar3 == 4) {
          *piVar1 = 3;
          iVar3 = 3;
        }
        iVar4 = piVar1[3];
        if (iVar3 == 3) {
          FUN_0891cefc();
          *piVar1 = 5;
          iVar4 = piVar1[3];
        }
        uVar5 = *(uint *)(iVar4 + 8);
        uVar2 = FUN_08921668();
        if ((uVar5 & uVar2) != 0) {
          FUN_0891dfac(piVar1);
          *piVar1 = 7;
        }
      }
      piVar1 = (int *)FUN_0891d8f0();
      if (piVar1 == (int *)0x0) break;
      iVar3 = piVar1[1];
    } while( true );
  }
  FUN_0891dfcc();
  return 0;
}

