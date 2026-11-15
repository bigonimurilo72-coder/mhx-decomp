// FUN_0891e208 @ 0891e208 (size 288)

/* WARNING: Removing unreachable block (ram,0x0891e2b4) */

undefined4 FUN_0891e208(undefined4 param_1,undefined4 param_2,ushort *param_3)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  
  piVar1 = (int *)FUN_0891d8bc();
  if (piVar1 != (int *)0x0) {
    iVar3 = *piVar1;
    while( true ) {
      if ((iVar3 != 0) && (iVar3 = FUN_0891e0c8(piVar1 + 4,param_1,param_2), iVar3 != 0)) {
        uVar2 = *param_3;
        if ((uVar2 & 0x100) == 0) {
          if ((uVar2 & 0x200) != 0) {
            uVar4 = (uint)*(byte *)((int)piVar1 + 0x17) + (uint)(byte)param_3[1];
            if (uVar4 < 0x80) {
              *(char *)((int)piVar1 + 0x17) = (char)uVar4;
              uVar2 = *param_3;
            }
            else {
              *(undefined1 *)((int)piVar1 + 0x17) = 0x7f;
              uVar2 = *param_3;
            }
          }
        }
        else {
          *(char *)((int)piVar1 + 0x17) = (char)param_3[1];
          uVar2 = *param_3;
        }
        if ((uVar2 & 0x400) != 0) {
          *(undefined1 *)((int)piVar1 + 0x1a) = *(undefined1 *)((int)param_3 + 3);
          uVar2 = *param_3;
        }
        if ((uVar2 & 0x800) != 0) {
          *(char *)((int)piVar1 + 0x1b) = (char)param_3[2];
        }
      }
      piVar1 = (int *)FUN_0891d8f0();
      if (piVar1 == (int *)0x0) break;
      iVar3 = *piVar1;
    }
  }
  return 0;
}

