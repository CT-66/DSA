select tod.id
from Weather yest
    cross join Weather tod
where datediff(tod.recordDate, yest.recordDate) = 1
    and tod.temperature > yest.temperature
