class swimmer = object
  method swim = "Swimming"
end;;

class cyclist = object
  method cycle = "Cycling"
end;;

class runner = object
  method run = "Running"
end;;

class triathlete = object
  inherit swimmer
  inherit cyclist
  inherit runner
  method competete = "Competing in a triathlon"
end;;

let t = new triathlete;;

t#swim;;
t#cycle;;
t#run;;
t#competete;;

