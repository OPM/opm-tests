-- This reservoir simulation deck is made available under the Open Database
-- License: http://opendatacommons.org/licenses/odbl/1.0/. Any rights in
-- individual contents of the database are licensed under the Database Contents
-- License: http://opendatacommons.org/licenses/dbcl/1.0/

-- Copyright (C) 2026 Equinor 


--
NEWTRAN

--
GRIDFILE
 0  1 /

--
GRIDUNIT
METRES  /

--
INIT



INCLUDE
 '../../common/mod2/grid_12x33x14.grdecl' /

INCLUDE
 '../../common/mod2/test_12x33x14.poro' /

INCLUDE
 '../../common/mod2/test_12x33x14.permx' /
 
INCLUDE
 '../../common/mod2/test_12x33x14.ntg' /

COPY
 PERMX PERMY /
 PERMX PERMZ /
/

MULTIPLY
 'PERMZ' 0.1 /
/ 
